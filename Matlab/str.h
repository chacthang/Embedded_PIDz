/*
 * File: str.h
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

#ifndef RTW_HEADER_str_h_
#define RTW_HEADER_str_h_
#ifndef str_COMMON_INCLUDES_
# define str_COMMON_INCLUDES_
#include <stddef.h>
#include <string.h>
#include "rtwtypes.h"
#include "rt_SATURATE.h"
#endif                                 /* str_COMMON_INCLUDES_ */

#include "str_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

/* Block states (auto storage) for system '<Root>' */
typedef struct {
  real_T UnitDelay3_DSTATE;            /* '<S1>/Unit Delay3' */
  real_T UnitDelay2_DSTATE;            /* '<S1>/Unit Delay2' */
  real_T UnitDelay6_DSTATE;            /* '<S1>/Unit Delay6' */
  real_T UnitDelay5_DSTATE;            /* '<S1>/Unit Delay5' */
  real_T UnitDelay1_DSTATE[16];        /* '<S1>/Unit Delay1' */
  real_T UnitDelay_DSTATE[4];          /* '<S1>/Unit Delay' */
  real_T UnitDelay6_DSTATE_g;          /* '<S2>/Unit Delay6' */
  real_T UnitDelay5_DSTATE_i;          /* '<S2>/Unit Delay5' */
  real_T UnitDelay2_DSTATE_b;          /* '<S2>/Unit Delay2' */
  real_T UnitDelay1_DSTATE_h;          /* '<S2>/Unit Delay1' */
  int32_T clockTickCounter;            /* '<Root>/Pulse Generator1' */
} D_Work_str;

/* Parameters (auto storage) */
struct Parameters_str_ {
  real_T UnitDelay3_X0;                /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay3'
                                        */
  real_T UnitDelay2_X0;                /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay2'
                                        */
  real_T UnitDelay6_X0;                /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay6'
                                        */
  real_T UnitDelay5_X0;                /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay5'
                                        */
  real_T UnitDelay1_X0[16];            /* Expression: 1e3*eye(4)
                                        * Referenced by: '<S1>/Unit Delay1'
                                        */
  real_T UnitDelay_X0[4];              /* Expression: [-1.8679; 0.8679; -0.00574; 0.047]
                                        * Referenced by: '<S1>/Unit Delay'
                                        */
  real_T PulseGenerator1_Amp;          /* Expression: 1
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  real_T PulseGenerator1_Period;       /* Computed Parameter: PulseGenerator1_Period
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  real_T PulseGenerator1_Duty;         /* Computed Parameter: PulseGenerator1_Duty
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  real_T PulseGenerator1_PhaseDelay;   /* Expression: 0
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  real_T Switch_Threshold;             /* Expression: 0
                                        * Referenced by: '<Root>/Switch'
                                        */
  real_T UnitDelay6_X0_n;              /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay6'
                                        */
  real_T UnitDelay5_X0_e;              /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay5'
                                        */
  real_T UnitDelay2_X0_f;              /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay2'
                                        */
  real_T UnitDelay1_X0_i;              /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay1'
                                        */
  real_T Saturation_UpperSat;          /* Expression: 12
                                        * Referenced by: '<Root>/Saturation'
                                        */
  real_T Saturation_LowerSat;          /* Expression: -12
                                        * Referenced by: '<Root>/Saturation'
                                        */
};

/* Real-time Model Data Structure */
struct RT_MODEL_str {
  const char_T * volatile errorStatus;
};

/* Block parameters (auto storage) */
extern Parameters_str str_P;

/* Block states (auto storage) */
extern D_Work_str str_DWork;

/*
 * Exported Global Signals
 *
 * Note: Exported global signals are block signals with an exported global
 * storage class designation.  RTW declares the memory for these signals
 * and exports their symbols.
 *
 */
extern real_T In1_str;                 /* '<Root>/Sensor' */
extern real_T InSTR_SP;                /* '<Root>/In1' */
extern real_T InSTR_modeSP;            /* '<Root>/In3' */
extern real_T OutSTR_SP;               /* '<Root>/Switch' */
extern real_T u_str;                   /* '<Root>/Saturation' */
extern real_T Out_Theta[4];            /* '<S1>/Embedded MATLAB Function' */

/* Model entry point functions */
extern void str_initialize(void);
extern void str_step(void);
extern void str_terminate(void);

/* Real-time Model object */
extern RT_MODEL_str *str_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : str
 * '<S1>'   : str/Identification
 * '<S2>'   : str/Self-Tuning Regulator
 * '<S3>'   : str/Identification/Embedded MATLAB Function
 * '<S4>'   : str/Self-Tuning Regulator/Embedded MATLAB Function
 */
#endif                                 /* RTW_HEADER_str_h_ */

/*
 * File trailer for Real-Time Workshop generated code.
 *
 * [EOF]
 */
