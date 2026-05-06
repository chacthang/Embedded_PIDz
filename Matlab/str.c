/*
 * File: str.c
 *
 * Real-Time Workshop code generated for Simulink model str.
 *
 * Model version                        : 1.97
 * Real-Time Workshop file version      : 7.4  (R2009b)  29-Jun-2009
 * Real-Time Workshop file generated on : Sun May 03 14:34:08 2026
 * TLC version                          : 7.4 (Jul 14 2009)
 * C/C++ source code generated on       : Sun May 03 14:34:08 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: 32-bit Generic
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "str.h"
#include "str_private.h"

/* Exported block signals */
real_T In1_str;                        /* '<Root>/Sensor' */
real_T InSTR_SP;                       /* '<Root>/In1' */
real_T InSTR_modeSP;                   /* '<Root>/In3' */
real_T OutSTR_SP;                      /* '<Root>/Switch' */
real_T u_str;                          /* '<Root>/Saturation' */
real_T Out_Theta[4];                   /* '<S1>/Embedded MATLAB Function' */
real_T Out_PulseSTR;

/* Block states (auto storage) */
D_Work_str str_DWork;

/* Real-time model */
RT_MODEL_str str_M_;
RT_MODEL_str *str_M = &str_M_;

/* Model step function */
void str_step(void)
{
  real_T eml_ek;
  real_T eml_B;
  real_T eml_y;
  real_T eml_a[4];
  real_T eml_x;
  real_T eml_r;
  real_T eml_r_0;
  real_T eml_r_1;
  real_T eml_r_2;
  real_T eml_r_3;
  real_T eml_r_4;
  real_T eml_r_5;
  real_T rtb_UnitDelay3;
  real_T rtb_UnitDelay6;
  real_T rtb_UnitDelay6_p;
  real_T rtb_UnitDelay2_p;
  int32_T tmp;
  real_T tmp_0[4];
  real_T tmp_1[16];
  real_T tmp_2[16];
  int32_T tmp_3;
  real_T eml_PHI_idx;
  real_T eml_PHI_idx_0;
  real_T eml_PHI_idx_1;
  real_T eml_PHI_idx_2;


  /* UnitDelay: '<S1>/Unit Delay3' */
  rtb_UnitDelay3 = str_DWork.UnitDelay3_DSTATE;

  /* UnitDelay: '<S1>/Unit Delay6' */
  rtb_UnitDelay6 = str_DWork.UnitDelay6_DSTATE;

  /* Embedded MATLAB: '<S1>/Embedded MATLAB Function' incorporates:
   *  Inport: '<Root>/Sensor'
   *  SignalConversion: '<S3>/TmpSignal ConversionAt SFunction Inport1'
   *  SignalConversion: '<S3>/TmpSignal ConversionAt SFunction Inport2'
   *  UnitDelay: '<S1>/Unit Delay'
   *  UnitDelay: '<S1>/Unit Delay1'
   *  UnitDelay: '<S1>/Unit Delay2'
   *  UnitDelay: '<S1>/Unit Delay5'
   */
  /* Embedded MATLAB Function 'Identification/Embedded MATLAB Function': '<S3>:1' */
  /*  scale = 720; */
  /*   */
  /*  yk = yk / scale; */
  /* '<S3>:1:5' */
  /* '<S3>:1:6' */
  eml_PHI_idx = -str_DWork.UnitDelay6_DSTATE;
  eml_PHI_idx_0 = -str_DWork.UnitDelay5_DSTATE;
  eml_PHI_idx_1 = str_DWork.UnitDelay3_DSTATE;
  eml_PHI_idx_2 = str_DWork.UnitDelay2_DSTATE;

  /* '<S3>:1:7' */
  eml_a[0] = eml_PHI_idx;
  eml_a[1] = eml_PHI_idx_0;
  eml_a[2] = str_DWork.UnitDelay3_DSTATE;
  eml_a[3] = str_DWork.UnitDelay2_DSTATE;
  eml_ek = In1_str - (((eml_a[0] * str_DWork.UnitDelay_DSTATE[0] + eml_a[1] *
                        str_DWork.UnitDelay_DSTATE[1]) + eml_a[2] *
                       str_DWork.UnitDelay_DSTATE[2]) + eml_a[3] *
                      str_DWork.UnitDelay_DSTATE[3]);

  /* '<S3>:1:8' */
  for (tmp = 0; tmp < 4; tmp++) {
    eml_x = str_DWork.UnitDelay1_DSTATE[(tmp << 2) + 3] *
      str_DWork.UnitDelay2_DSTATE + (str_DWork.UnitDelay1_DSTATE[(tmp << 2) + 2]
      * str_DWork.UnitDelay3_DSTATE + (str_DWork.UnitDelay1_DSTATE[(tmp << 2) +
      1] * eml_PHI_idx_0 + str_DWork.UnitDelay1_DSTATE[(tmp << 2)] * eml_PHI_idx));
    eml_a[tmp] = eml_x;
  }

  eml_B = (((eml_a[0] * eml_PHI_idx + eml_a[1] * eml_PHI_idx_0) + eml_a[2] *
            str_DWork.UnitDelay3_DSTATE) + eml_a[3] *
           str_DWork.UnitDelay2_DSTATE) + 0.98;

  /* '<S3>:1:9' */
  for (tmp = 0; tmp < 4; tmp++) {
    eml_x = str_DWork.UnitDelay1_DSTATE[(tmp << 2) + 3] *
      str_DWork.UnitDelay2_DSTATE + (str_DWork.UnitDelay1_DSTATE[(tmp << 2) + 2]
      * str_DWork.UnitDelay3_DSTATE + (str_DWork.UnitDelay1_DSTATE[(tmp << 2) +
      1] * eml_PHI_idx_0 + str_DWork.UnitDelay1_DSTATE[(tmp << 2)] * eml_PHI_idx));
    tmp_0[tmp] = (((str_DWork.UnitDelay1_DSTATE[tmp + 4] * eml_PHI_idx_0 +
                    str_DWork.UnitDelay1_DSTATE[tmp] * eml_PHI_idx) +
                   str_DWork.UnitDelay1_DSTATE[tmp + 8] *
                   str_DWork.UnitDelay3_DSTATE) +
                  str_DWork.UnitDelay1_DSTATE[tmp + 12] *
                  str_DWork.UnitDelay2_DSTATE) / eml_B;
    eml_a[tmp] = eml_x;
  }

  eml_y = (((eml_a[0] * eml_PHI_idx + eml_a[1] * eml_PHI_idx_0) + eml_a[2] *
            str_DWork.UnitDelay3_DSTATE) + eml_a[3] *
           str_DWork.UnitDelay2_DSTATE) + 0.98;

  /* '<S3>:1:10' */
  Out_Theta[0] = tmp_0[0] * eml_ek + str_DWork.UnitDelay_DSTATE[0];
  Out_Theta[1] = tmp_0[1] * eml_ek + str_DWork.UnitDelay_DSTATE[1];
  Out_Theta[2] = tmp_0[2] * eml_ek + str_DWork.UnitDelay_DSTATE[2];
  Out_Theta[3] = tmp_0[3] * eml_ek + str_DWork.UnitDelay_DSTATE[3];

  /* DiscretePulseGenerator: '<Root>/Pulse Generator1' */
  eml_ek = ((real_T)str_DWork.clockTickCounter < str_P.PulseGenerator1_Duty) &&
    (str_DWork.clockTickCounter >= 0) ? str_P.PulseGenerator1_Amp : 0.0;
  if ((real_T)str_DWork.clockTickCounter >= str_P.PulseGenerator1_Period - 1.0)
  {
    str_DWork.clockTickCounter = 0;
  } else {
    str_DWork.clockTickCounter = str_DWork.clockTickCounter + 1;
  }

  /* Switch: '<Root>/Switch' incorporates:
   *  Inport: '<Root>/In1'
   *  Inport: '<Root>/In3'
   *  Product: '<Root>/Product3'
   */
  if (InSTR_modeSP > str_P.Switch_Threshold) {
    OutSTR_SP = InSTR_SP * eml_ek;
  } else {
    OutSTR_SP = InSTR_SP;
  }
	
  Out_PulseSTR = OutSTR_SP;

  /* UnitDelay: '<S2>/Unit Delay6' */
  rtb_UnitDelay6_p = str_DWork.UnitDelay6_DSTATE_g;

  /* UnitDelay: '<S2>/Unit Delay2' */
  rtb_UnitDelay2_p = str_DWork.UnitDelay2_DSTATE_b;

  /* Embedded MATLAB: '<S2>/Embedded MATLAB Function' incorporates:
   *  Inport: '<Root>/Sensor'
   *  SignalConversion: '<S4>/TmpSignal ConversionAt SFunction Inport3'
   *  SignalConversion: '<S4>/TmpSignal ConversionAt SFunction Inport4'
   *  UnitDelay: '<S2>/Unit Delay1'
   *  UnitDelay: '<S2>/Unit Delay5'
   */
  /* Embedded MATLAB Function 'Self-Tuning Regulator/Embedded MATLAB Function': '<S4>:1' */
  /*  scale = 720.0; */
  /*   */
  /*  w = w / scale; */
  /*   */
  /*  y(1) = y(1) / scale; */
  /*  y(2) = y(2) / scale; */
  /*  y(3) = y(3) / scale; */
  /*  Cai dat cap cuc (mien roi rac) mong muon */
  /*  Gan lai cho de su dung */
  /* '<S4>:1:15' */
  /* '<S4>:1:16' */
  /* '<S4>:1:17' */
  /* '<S4>:1:18' */
  /*  Sinh vien tham khao huong dan Muc 2.4.2 de viet bo sung code */
  /* '<S4>:1:23' */
  eml_ek = -2.2996 - Out_Theta[0];

  /* '<S4>:1:24' */
  eml_B = (4.10448682 + Out_Theta[0]) - Out_Theta[1];

  /* '<S4>:1:25' */
  eml_x = 2.2810906576439995E+000 - Out_Theta[1];

  /* '<S4>:1:26' */
  /* '<S4>:1:28' */
  eml_r = (((eml_ek + eml_B) - eml_x) + 4.7781001653606753E-001) / (Out_Theta[2]
    + Out_Theta[3]);

  /* '<S4>:1:29' */
  eml_r_0 = ((Out_Theta[0] * Out_Theta[2] * Out_Theta[3] - Out_Theta[1] *
              Out_Theta[2] * Out_Theta[2]) - Out_Theta[3] * Out_Theta[3]) *
    (Out_Theta[2] + Out_Theta[3]);

  /* '<S4>:1:30' */
  eml_r_1 = (((eml_B - eml_x) + 4.7781001653606753E-001) * Out_Theta[2] -
             Out_Theta[3] * eml_ek) * (Out_Theta[0] * Out_Theta[3]);

  /* '<S4>:1:31' */
  eml_r_2 = (Out_Theta[3] * eml_ek - ((eml_B - eml_x) + 4.7781001653606753E-001)
             * Out_Theta[2]) * (Out_Theta[1] * Out_Theta[2]);

  /* '<S4>:1:32' */
  eml_r_3 = ((eml_x - 4.7781001653606753E-001) * Out_Theta[3] + Out_Theta[2] *
             4.7781001653606753E-001) * (Out_Theta[2] + Out_Theta[3]);

  /* '<S4>:1:33' */
  eml_r_4 = ((Out_Theta[2] * Out_Theta[2] * 4.7781001653606753E-001 + Out_Theta
              [2] * Out_Theta[3] * eml_x) + Out_Theta[3] * Out_Theta[3] * eml_B)
    * Out_Theta[2] - Out_Theta[3] * Out_Theta[3] * Out_Theta[3] * eml_ek;

  /* '<S4>:1:34' */
  eml_r_5 = ((Out_Theta[1] * eml_x + Out_Theta[0] * 4.7781001653606753E-001) -
             Out_Theta[1] * 4.7781001653606753E-001) * (Out_Theta[2] *
    Out_Theta[2]);

  /* '<S4>:1:35' */
  eml_x = (((Out_Theta[0] * 4.7781001653606753E-001 + Out_Theta[1] * eml_B) -
            4.7781001653606753E-001) * Out_Theta[2] - (Out_Theta[1] * eml_ek +
            4.7781001653606753E-001) * Out_Theta[3]) * Out_Theta[3];

  /* '<S4>:1:37' */
  /* '<S4>:1:38' */
  /* '<S4>:1:40' */
  /* '<S4>:1:41' */
  /* '<S4>:1:42' */
  /*  Luat dieu khien */
  /* '<S4>:1:45' */
  eml_ek = ((((eml_r * OutSTR_SP - (eml_r - ((eml_r_1 + eml_r_2) + eml_r_3) /
    eml_r_0) * In1_str) - ((((eml_r_1 + eml_r_2) + eml_r_3) - eml_r_5) - eml_x) /
              eml_r_0 * str_DWork.UnitDelay6_DSTATE_g) - (eml_r_5 + eml_x) /
             eml_r_0 * str_DWork.UnitDelay5_DSTATE_i) - (eml_r_4 - eml_r_0) /
            eml_r_0 * str_DWork.UnitDelay2_DSTATE_b) - (-eml_r_4) / eml_r_0 *
    str_DWork.UnitDelay1_DSTATE_h;

  /* Saturate: '<Root>/Saturation' */
  u_str = rt_SATURATE(eml_ek, str_P.Saturation_LowerSat,
                      str_P.Saturation_UpperSat);

  /* Update for UnitDelay: '<S1>/Unit Delay3' */
  str_DWork.UnitDelay3_DSTATE = u_str;

  /* Update for UnitDelay: '<S1>/Unit Delay2' */
  str_DWork.UnitDelay2_DSTATE = rtb_UnitDelay3;

  /* Update for UnitDelay: '<S1>/Unit Delay6' incorporates:
   *  Update for Inport: '<Root>/Sensor'
   */
  str_DWork.UnitDelay6_DSTATE = In1_str;

  /* Update for UnitDelay: '<S1>/Unit Delay5' */
  str_DWork.UnitDelay5_DSTATE = rtb_UnitDelay6;

  /* Update for UnitDelay: '<S1>/Unit Delay1' incorporates:
   *  UnitDelay: '<S1>/Unit Delay1'
   */
  for (tmp = 0; tmp < 4; tmp++) {
    eml_x = str_DWork.UnitDelay1_DSTATE[tmp + 12] * eml_PHI_idx_2 +
      (str_DWork.UnitDelay1_DSTATE[tmp + 8] * eml_PHI_idx_1 +
       (str_DWork.UnitDelay1_DSTATE[tmp + 4] * eml_PHI_idx_0 +
        str_DWork.UnitDelay1_DSTATE[tmp] * eml_PHI_idx));
    eml_a[tmp] = eml_x;
  }

  for (tmp = 0; tmp < 4; tmp++) {
    tmp_1[tmp] = 0.0;
    tmp_1[tmp] += eml_a[tmp] * eml_PHI_idx;
    tmp_1[tmp + 4] = 0.0;
    tmp_1[tmp + 4] += eml_a[tmp] * eml_PHI_idx_0;
    tmp_1[tmp + 8] = 0.0;
    tmp_1[tmp + 8] += eml_a[tmp] * eml_PHI_idx_1;
    tmp_1[tmp + 12] = 0.0;
    tmp_1[tmp + 12] += eml_a[tmp] * eml_PHI_idx_2;
  }

  for (tmp = 0; tmp < 4; tmp++) {
    for (tmp_3 = 0; tmp_3 < 4; tmp_3++) {
      tmp_2[tmp + (tmp_3 << 2)] = str_DWork.UnitDelay1_DSTATE[(tmp_3 << 2) + tmp]
        - (((str_DWork.UnitDelay1_DSTATE[(tmp_3 << 2) + 1] * tmp_1[tmp + 4] +
             str_DWork.UnitDelay1_DSTATE[(tmp_3 << 2)] * tmp_1[tmp]) +
            str_DWork.UnitDelay1_DSTATE[(tmp_3 << 2) + 2] * tmp_1[tmp + 8]) +
           str_DWork.UnitDelay1_DSTATE[(tmp_3 << 2) + 3] * tmp_1[tmp + 12]) /
        eml_y;
    }
  }

  for (tmp = 0; tmp < 4; tmp++) {
    str_DWork.UnitDelay1_DSTATE[(tmp << 2)] = tmp_2[tmp << 2] *
      1.0204081632653061E+000;
    str_DWork.UnitDelay1_DSTATE[1 + (tmp << 2)] = tmp_2[(tmp << 2) + 1] *
      1.0204081632653061E+000;
    str_DWork.UnitDelay1_DSTATE[2 + (tmp << 2)] = tmp_2[(tmp << 2) + 2] *
      1.0204081632653061E+000;
    str_DWork.UnitDelay1_DSTATE[3 + (tmp << 2)] = tmp_2[(tmp << 2) + 3] *
      1.0204081632653061E+000;
  }

  /* Update for UnitDelay: '<S1>/Unit Delay' */
  str_DWork.UnitDelay_DSTATE[0] = Out_Theta[0];
  str_DWork.UnitDelay_DSTATE[1] = Out_Theta[1];
  str_DWork.UnitDelay_DSTATE[2] = Out_Theta[2];
  str_DWork.UnitDelay_DSTATE[3] = Out_Theta[3];

  /* Update for UnitDelay: '<S2>/Unit Delay6' incorporates:
   *  Update for Inport: '<Root>/Sensor'
   */
  str_DWork.UnitDelay6_DSTATE_g = In1_str;

  /* Update for UnitDelay: '<S2>/Unit Delay5' */
  str_DWork.UnitDelay5_DSTATE_i = rtb_UnitDelay6_p;

  /* Update for UnitDelay: '<S2>/Unit Delay2' */
  str_DWork.UnitDelay2_DSTATE_b = eml_ek;

  /* Update for UnitDelay: '<S2>/Unit Delay1' */
  str_DWork.UnitDelay1_DSTATE_h = rtb_UnitDelay2_p;
}

/* Model initialize function */
void str_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(str_M, (NULL));

  /* block I/O */

  /* exported global signals */
  OutSTR_SP = 0.0;
  u_str = 0.0;
  Out_Theta[0] = 0.0;
  Out_Theta[1] = 0.0;
  Out_Theta[2] = 0.0;
  Out_Theta[3] = 0.0;

  /* states (dwork) */
  (void) memset((void *)&str_DWork, 0,
                sizeof(D_Work_str));

  /* external inputs */
  In1_str = 0.0;
  InSTR_SP = 0.0;
  InSTR_modeSP = 0.0;

  /* Start for DiscretePulseGenerator: '<Root>/Pulse Generator1' */
  str_DWork.clockTickCounter = 0;

  /* InitializeConditions for UnitDelay: '<S1>/Unit Delay3' */
  str_DWork.UnitDelay3_DSTATE = str_P.UnitDelay3_X0;

  /* InitializeConditions for UnitDelay: '<S1>/Unit Delay2' */
  str_DWork.UnitDelay2_DSTATE = str_P.UnitDelay2_X0;

  /* InitializeConditions for UnitDelay: '<S1>/Unit Delay6' */
  str_DWork.UnitDelay6_DSTATE = str_P.UnitDelay6_X0;

  /* InitializeConditions for UnitDelay: '<S1>/Unit Delay5' */
  str_DWork.UnitDelay5_DSTATE = str_P.UnitDelay5_X0;

  /* InitializeConditions for UnitDelay: '<S1>/Unit Delay1' */
  memcpy((void *)(&str_DWork.UnitDelay1_DSTATE[0]), (void *)
         (&str_P.UnitDelay1_X0[0]), sizeof(real_T) << 4U);

  /* InitializeConditions for UnitDelay: '<S1>/Unit Delay' */
  str_DWork.UnitDelay_DSTATE[0] = str_P.UnitDelay_X0[0];
  str_DWork.UnitDelay_DSTATE[1] = str_P.UnitDelay_X0[1];
  str_DWork.UnitDelay_DSTATE[2] = str_P.UnitDelay_X0[2];
  str_DWork.UnitDelay_DSTATE[3] = str_P.UnitDelay_X0[3];

  /* InitializeConditions for UnitDelay: '<S2>/Unit Delay6' */
  str_DWork.UnitDelay6_DSTATE_g = str_P.UnitDelay6_X0_n;

  /* InitializeConditions for UnitDelay: '<S2>/Unit Delay5' */
  str_DWork.UnitDelay5_DSTATE_i = str_P.UnitDelay5_X0_e;

  /* InitializeConditions for UnitDelay: '<S2>/Unit Delay2' */
  str_DWork.UnitDelay2_DSTATE_b = str_P.UnitDelay2_X0_f;

  /* InitializeConditions for UnitDelay: '<S2>/Unit Delay1' */
  str_DWork.UnitDelay1_DSTATE_h = str_P.UnitDelay1_X0_i;
}

/* Model terminate function */
void str_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for Real-Time Workshop generated code.
 *
 * [EOF]
 */
