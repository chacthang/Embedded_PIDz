/*
 * File: ert_main.c
 *
 * Real-Time Workshop code generated for Simulink model pid.
 *
 * Model version                        : 1.18
 * Real-Time Workshop file version      : 7.4  (R2009b)  29-Jun-2009
 * Real-Time Workshop file generated on : Fri Sep 30 17:01:27 2016
 * TLC version                          : 7.4 (Jul 14 2009)
 * C/C++ source code generated on       : Fri Sep 30 17:01:28 2016
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: 32-bit Generic
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "stm32f4xx.h"                 
#include "system_timetick.h"
#include "driver.h"

#include "str.h"
#include "pid.h"                       /* Model's header file */
#include "rtwtypes.h"                  /* MathWorks types */
#include <stdio.h>

#define PULSE_PER_REV 11
#define ratio 168
#define numSamples 100
#define gain 20
#define shuntResistorValue 0.1
#define referenceVoltage 3.3
static boolean_T OverrunFlag = 0;
extern real_T Out_PulsePID;
extern real_T Out_PulseSTR;

/*
 * Associating rt_OneStep with a real-time clock or interrupt service routine
 * is what makes the generated code "real-time".  The function rt_OneStep is
 * always associated with the base rate of the model.  Subrates are managed
 * by the base rate from inside the generated code.  Enabling/disabling
 * interrupts and floating point context switches are target specific.  This
 * example code indicates where these should take place relative to executing
 * the generated code step function.  Overrun behavior should be tailored to
 * your application needs.  This example simply sets an error status in the
 * real-time model and returns from rt_OneStep.
 */
/* Define User Function */
float calib_INA240();
int8_t modeController = 0;    
int8_t prevmodeController = 0;
/*************/

void rt_OneStep(int8_t mode)
{
  /* Disable interrupts here */

  /* Check for overrun */
  if (OverrunFlag++) {
    if(mode==0)
        rtmSetErrorStatus(pid_M, "Overrun");
    else
        rtmSetErrorStatus(str_M, "Overrun");
    return;
  }

  /* Save FPU context here (if necessary) */
  /* Re-enable timer or interrupt here */
  /* Set model inputs here */

  /* Step the model */
			if(modeController != prevmodeController)
		{
			if(modeController == 1)
			{
					str_initialize();
			}
			prevmodeController = modeController;
		}		
	if(mode==0)
	pid_step();
	else
	str_step();
  /* Get model outputs here */

  /* Indicate task complete */
  OverrunFlag--;

  /* Disable interrupts here */
  /* Restore FPU context here (if necessary) */
  /* Enable interrupts here */
}

/*
 * The example "main" function illustrates what is required by your
 * application code to initialize, execute, and terminate the generated code.
 * Attaching rt_OneStep to a real-time clock is target specific.  This example
 * illustates how you do this relative to initializing the model.
 */

int16_t udk, i;
int32_t enc_cnt, enc_cnt_pre = 0;
int32_t dp;
float rpm;
uint16_t a;
float current;
float analogSum;
float INA240ValueAvg;
float voltage, shuntVoltage;
float INA240_offset;
void uart_send_dma(char *str);
int_T main(void)
{	
	/* Enable SysTick at 20ms interrupt */
  SysTick_Config(SystemCoreClock/50);
  
  delay_01ms(1000);
  init_main();
	PWM0_Set_Freq(10000);
	PWM0_Set_Duty(0);

	ADC_SoftwareStartConv(ADC1);
  /* Initialize model */
if(modeController == 0)
    pid_initialize();
else
    str_initialize();
  /* Attach rt_OneStep to a timer or interrupt service routine with
   * period 0.005 seconds (the model's base sample time) here.  The
   * call syntax for rt_OneStep is
   */
	INA240_offset = calib_INA240();
  //PWM0_Set_Duty(1000);
// receive from C#
	In_Kp = 0.6; //PID
	In_Ki = 0; 	//PID
	In_Kd = 0;	//PID
	In_modeSP = 0; //PID setpoint: Square or Step
	In_SP = 900;		// PID setpoint value

	InSTR_modeSP = 0; //STR setpoint: Square or Step
  InSTR_SP = 360; 	// STR setpoint value
	
	modeController = 0; // Controller mode
	prevmodeController = modeController;

  while(1){			  
		if(tick_flag) { 
			tick_flag = 0;	
			char buffer[200];



if (DMA_GetFlagStatus(DMA1_Stream4, DMA_FLAG_TCIF4))
{
    DMA_ClearFlag(DMA1_Stream4, DMA_FLAG_TCIF4);
}
			
// Send to c#
			if(modeController==0) // PID controller
			{
				In2 = (double)ENC0_GetPos()/(PULSE_PER_REV*ratio*4.0) *360.0; //PID Encoder value	
				rt_OneStep(0);		
				Out1 = Out1*1000/12;				
				udk = (int)Out1; 	//PID udk value
				
			}		
			else 									// STR controller
			{
				In1_str = (double)ENC0_GetPos()/(PULSE_PER_REV*ratio*4.0) *360.0; //STR Encoder value	
				rt_OneStep(1);
				u_str = u_str*1000/12; 	
				udk = (int)u_str;		//STR udk value
			}
			
			sprintf(buffer, "In2=%.2f,udk=%d,In1=%.2f,PulsePID=%.2f,PulseSTR=%.2f\n", In2, udk, In1_str, Out_PulsePID,Out_PulseSTR);

			uart_send_dma(buffer);
//**********************************************//	
			PWM0_Set_Duty(udk);
			
//			analogSum = 0;
//			for (int i = 0; i < numSamples; i++) 
//			{
//			adc_read(&a);
//			analogSum += (float)a - INA240_offset;
//			delay_01ms(10); // Short delay between samples
//			}
//			INA240ValueAvg = analogSum / numSamples;
//			voltage = INA240ValueAvg * (referenceVoltage / 0xFFF);
//			shuntVoltage = voltage / gain; 
//			current = shuntVoltage / shuntResistorValue;
		//	if(tick_count>4000)		break;
		}
		

		
//		current = (float)a*3.3/0xFFF;
//		current = current/2.0 ; //20*0.1
	}	

//	PWM0_Set_Duty(0);
//	while(1){}
//	
//  /* Terminate model */
//  pid_terminate();

}
float calib_INA240(){
	float offset = 0;
	for (int i = 0; i < numSamples; i++) 
		{
		adc_read(&a);
    offset += a;
    delay_01ms(100); // Short delay between samples
    }
		return offset = offset/numSamples;
}
float speed_measure() {
		delay_01ms(10000);
		enc_cnt = (int32_t)TIM1->CNT;
		
		dp = enc_cnt - enc_cnt_pre;
		
		if (dp > 32768) dp -= 65536;
		else if (dp < -32768) dp += 65536;
		enc_cnt_pre = enc_cnt;
		rpm = (float)dp / (11*168*4) * (60.0 / 1);
}