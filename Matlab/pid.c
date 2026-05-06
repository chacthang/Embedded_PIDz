/*
 * File: pid.c
 *
 * Real-Time Workshop code generated for Simulink model pid.
 *
 * Model version                        : 1.74
 * Real-Time Workshop file version      : 7.4  (R2009b)  29-Jun-2009
 * Real-Time Workshop file generated on : Sun May 03 11:56:30 2026
 * TLC version                          : 7.4 (Jul 14 2009)
 * C/C++ source code generated on       : Sun May 03 11:56:31 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: 32-bit Generic
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "pid.h"
#include "pid_private.h"

/* Exported block signals */
real_T In2;                            /* '<Root>/In2' */
real_T In_Kp;                          /* '<Root>/In_Kp' */
real_T In_Ki;                          /* '<Root>/In_Ki' */
real_T In_Kd;                          /* '<Root>/In_Kd' */
real_T In_SP;                          /* '<Root>/In1' */
real_T In_modeSP;                      /* '<Root>/In3' */
real_T Out1;                           /* '<Root>/Saturation' */
real_T Out_PulsePID;

/* Block states (auto storage) */
D_Work_pid pid_DWork;

/* Real-time model */
RT_MODEL_pid pid_M_;
RT_MODEL_pid *pid_M = &pid_M_;

/* Model step function */
void pid_step(void)
{
  real_T rtb_PulseGenerator;
  real_T rtb_Sum;
  real_T rtb_FilterCoefficient;

  /* DiscretePulseGenerator: '<Root>/Pulse Generator' */
  rtb_PulseGenerator = ((real_T)pid_DWork.clockTickCounter <
                        pid_P.PulseGenerator_Duty) &&
    (pid_DWork.clockTickCounter >= 0) ? pid_P.PulseGenerator_Amp : 0.0;
  if ((real_T)pid_DWork.clockTickCounter >= pid_P.PulseGenerator_Period - 1.0) {
    pid_DWork.clockTickCounter = 0;
  } else {
    pid_DWork.clockTickCounter = pid_DWork.clockTickCounter + 1;
  }
 
  /* Switch: '<Root>/Switch' incorporates:
   *  Inport: '<Root>/In1'
   *  Inport: '<Root>/In3'
   *  Product: '<Root>/Product3'
   */
  if (In_modeSP > pid_P.Switch_Threshold) {
    rtb_PulseGenerator *= In_SP;
  } else {
    rtb_PulseGenerator = In_SP;
  }
	Out_PulsePID = rtb_PulseGenerator;

  /* Sum: '<Root>/Add' incorporates:
   *  Inport: '<Root>/In2'
   */
  rtb_PulseGenerator -= In2;

  /* Gain: '<Root>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<Root>/Filter'
   *  Inport: '<Root>/In_Kd'
   *  Product: '<Root>/Product2'
   *  Sum: '<Root>/SumD'
   */
  rtb_FilterCoefficient = (In_Kd * rtb_PulseGenerator - pid_DWork.Filter_DSTATE)
    * pid_P.FilterCoefficient_Gain;

  /* Sum: '<Root>/Sum' incorporates:
   *  DiscreteIntegrator: '<Root>/Integrator'
   *  Inport: '<Root>/In_Kp'
   *  Product: '<Root>/Product'
   */
  rtb_Sum = (In_Kp * rtb_PulseGenerator + pid_DWork.Integrator_DSTATE) +
    rtb_FilterCoefficient;

  /* Saturate: '<Root>/Saturation' */
  Out1 = rt_SATURATE(rtb_Sum, pid_P.Saturation_LowerSat,
                     pid_P.Saturation_UpperSat);

  /* Update for DiscreteIntegrator: '<Root>/Integrator' incorporates:
   *  Product: '<Root>/Product1'
   *  Update for Inport: '<Root>/In_Ki'
   */
  pid_DWork.Integrator_DSTATE = In_Ki * rtb_PulseGenerator *
    pid_P.Integrator_gainval + pid_DWork.Integrator_DSTATE;

  /* Update for DiscreteIntegrator: '<Root>/Filter' */
  pid_DWork.Filter_DSTATE = pid_P.Filter_gainval * rtb_FilterCoefficient +
    pid_DWork.Filter_DSTATE;
}

/* Model initialize function */
void pid_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(pid_M, (NULL));

  /* block I/O */

  /* exported global signals */
  Out1 = 0.0;

  /* states (dwork) */
  (void) memset((void *)&pid_DWork, 0,
                sizeof(D_Work_pid));

  /* external inputs */
  In2 = 0.0;
  In_Kp = 0.0;
  In_Ki = 0.0;
  In_Kd = 0.0;
  In_SP = 0.0;
  In_modeSP = 0.0;

  /* Start for DiscretePulseGenerator: '<Root>/Pulse Generator' */
  pid_DWork.clockTickCounter = 0;

  /* InitializeConditions for DiscreteIntegrator: '<Root>/Integrator' */
  pid_DWork.Integrator_DSTATE = pid_P.Integrator_IC;

  /* InitializeConditions for DiscreteIntegrator: '<Root>/Filter' */
  pid_DWork.Filter_DSTATE = pid_P.Filter_IC;
}

/* Model terminate function */
void pid_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for Real-Time Workshop generated code.
 *
 * [EOF]
 */
