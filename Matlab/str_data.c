/*
 * File: str_data.c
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

/* Block parameters (auto storage) */
Parameters_str str_P = {
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay3'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay2'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay6'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay5'
                                        */

  /*  Expression: 1e3*eye(4)
   * Referenced by: '<S1>/Unit Delay1'
   */
  { 1000.0, 0.0, 0.0, 0.0, 0.0, 1000.0, 0.0, 0.0, 0.0, 0.0, 1000.0, 0.0, 0.0,
    0.0, 0.0, 1000.0 },

  /*  Expression: [-1.8679; 0.8679; -0.00574; 0.047]
   * Referenced by: '<S1>/Unit Delay'
   */
  { -1.8679, 0.8679, -0.00574, 0.047 },
  1.0,                                 /* Expression: 1
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  400.0,                               /* Computed Parameter: PulseGenerator1_Period
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  200.0,                               /* Computed Parameter: PulseGenerator1_Duty
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<Root>/Pulse Generator1'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<Root>/Switch'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay6'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay5'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay2'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay1'
                                        */
  12.0,                                /* Expression: 12
                                        * Referenced by: '<Root>/Saturation'
                                        */
  -12.0                                /* Expression: -12
                                        * Referenced by: '<Root>/Saturation'
                                        */
};

/*
 * File trailer for Real-Time Workshop generated code.
 *
 * [EOF]
 */
