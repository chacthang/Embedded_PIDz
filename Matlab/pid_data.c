/*
 * File: pid_data.c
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

/* Block parameters (auto storage) */
Parameters_pid pid_P = {
  1.0,                                 /* Expression: 1
                                        * Referenced by: '<Root>/Pulse Generator'
                                        */
  500.0,                               /* Computed Parameter: PulseGenerator_Period
                                        * Referenced by: '<Root>/Pulse Generator'
                                        */
  250.0,                               /* Computed Parameter: PulseGenerator_Duty
                                        * Referenced by: '<Root>/Pulse Generator'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<Root>/Pulse Generator'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<Root>/Switch'
                                        */
  0.02,                                /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<Root>/Integrator'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<Root>/Integrator'
                                        */
  0.02,                                /* Computed Parameter: Filter_gainval
                                        * Referenced by: '<Root>/Filter'
                                        */
  0.0,                                 /* Expression: 0
                                        * Referenced by: '<Root>/Filter'
                                        */
  100.0,                               /* Expression: 100
                                        * Referenced by: '<Root>/Filter Coefficient'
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
