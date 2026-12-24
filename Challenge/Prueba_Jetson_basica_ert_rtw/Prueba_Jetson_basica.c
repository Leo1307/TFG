/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_basica.c
 *
 * Code generated for Simulink model 'Prueba_Jetson_basica'.
 *
 * Model version                  : 1.4
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Thu Dec 24 16:14:52 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-A (64-bit)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Prueba_Jetson_basica.h"
#include <math.h>
#include "rtwtypes.h"
#include "Prueba_Jetson_basica_private.h"

/* Block signals (default storage) */
B_Prueba_Jetson_basica_T Prueba_Jetson_basica_B;

/* Block states (default storage) */
DW_Prueba_Jetson_basica_T Prueba_Jetson_basica_DW;

/* Real-time model */
static RT_MODEL_Prueba_Jetson_basica_T Prueba_Jetson_basica_M_;
RT_MODEL_Prueba_Jetson_basica_T *const Prueba_Jetson_basica_M =
  &Prueba_Jetson_basica_M_;

/* Model step function */
void Prueba_Jetson_basica_step(void)
{
  real_T Gain_tmp;
  real_T HoldSine;
  real_T lastSin_tmp;

  /* Sin: '<Root>/Sine Wave' */
  if (Prueba_Jetson_basica_DW.systemEnable != 0) {
    lastSin_tmp = ((Prueba_Jetson_basica_M->Timing.clockTick0) * 0.1);
    Prueba_Jetson_basica_DW.lastSin = sin(lastSin_tmp);
    Prueba_Jetson_basica_DW.lastCos = cos(lastSin_tmp);
    Prueba_Jetson_basica_DW.systemEnable = 0;
  }

  lastSin_tmp = Prueba_Jetson_basica_DW.lastSin * 0.9950041652780257;
  Gain_tmp = Prueba_Jetson_basica_DW.lastCos * 0.9950041652780257;

  /* Gain: '<Root>/Gain' incorporates:
   *  Sin: '<Root>/Sine Wave'
   */
  Prueba_Jetson_basica_B.Gain = (Prueba_Jetson_basica_DW.lastCos *
    -0.09983341664682815 + lastSin_tmp) * 0.9950041652780257 + (Gain_tmp -
    Prueba_Jetson_basica_DW.lastSin * -0.09983341664682815) *
    0.09983341664682815;

  /* Update for Sin: '<Root>/Sine Wave' */
  HoldSine = Prueba_Jetson_basica_DW.lastSin;
  Prueba_Jetson_basica_DW.lastSin = Prueba_Jetson_basica_DW.lastCos *
    0.09983341664682815 + lastSin_tmp;
  Prueba_Jetson_basica_DW.lastCos = Gain_tmp - HoldSine * 0.09983341664682815;

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.1, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   */
  Prueba_Jetson_basica_M->Timing.clockTick0++;
}

/* Model initialize function */
void Prueba_Jetson_basica_initialize(void)
{
  /* Registration code */
  rtmSetTFinal(Prueba_Jetson_basica_M, -1);

  /* External mode info */
  Prueba_Jetson_basica_M->Sizes.checksums[0] = (280388732U);
  Prueba_Jetson_basica_M->Sizes.checksums[1] = (3370856841U);
  Prueba_Jetson_basica_M->Sizes.checksums[2] = (3819578668U);
  Prueba_Jetson_basica_M->Sizes.checksums[3] = (4022928460U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[1];
    Prueba_Jetson_basica_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(Prueba_Jetson_basica_M->extModeInfo,
      &Prueba_Jetson_basica_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(Prueba_Jetson_basica_M->extModeInfo,
                        Prueba_Jetson_basica_M->Sizes.checksums);
    rteiSetTFinalTicks(Prueba_Jetson_basica_M->extModeInfo, -1);
  }

  /* Enable for Sin: '<Root>/Sine Wave' */
  Prueba_Jetson_basica_DW.systemEnable = 1;
}

/* Model terminate function */
void Prueba_Jetson_basica_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
