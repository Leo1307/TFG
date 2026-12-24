/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_camara.c
 *
 * Code generated for Simulink model 'Prueba_Jetson_camara'.
 *
 * Model version                  : 1.1
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Thu Dec 24 16:36:27 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-A (64-bit)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Prueba_Jetson_camara.h"
#include "getCameraProps.h"
#include "Prueba_Jetson_camara_types.h"
#include <string.h>
#include "rtwtypes.h"
#include "Prueba_Jetson_camara_private.h"

/* Block signals (default storage) */
B_Prueba_Jetson_camara_T Prueba_Jetson_camara_B;

/* Block states (default storage) */
DW_Prueba_Jetson_camara_T Prueba_Jetson_camara_DW;

/* Real-time model */
static RT_MODEL_Prueba_Jetson_camara_T Prueba_Jetson_camara_M_;
RT_MODEL_Prueba_Jetson_camara_T *const Prueba_Jetson_camara_M =
  &Prueba_Jetson_camara_M_;

/* Forward declaration for local functions */
static void Prueba_Jetson__SystemCore_setup(nvidiacoder_common_CameraCapt_T *obj);
static void Prueba_Jetson__SystemCore_setup(nvidiacoder_common_CameraCapt_T *obj)
{
  real_T validSampleTime;
  int32_T camIndex;
  int32_T cameraDevice;
  int32_T initStatus;
  uint32_T pixelFormat;
  char_T VideoCameraDevice[32];
  char_T b[10];
  char_T b_pixformat[8];
  static const char_T b_0[10] = { 'B', 'r', 'i', 'o', ' ', '1', '0', '0', '\x00',
    '\x00' };

  /* Start for MATLABSystem: '<Root>/Camera' */
  obj->isInitialized = 1;
  camIndex = 0;
  cameraDevice = 0;
  for (initStatus = 0; initStatus < 32; initStatus++) {
    VideoCameraDevice[initStatus] = '\x00';
  }

  /* Start for MATLABSystem: '<Root>/Camera' */
  obj->SearchMode = 0U;
  validSampleTime = 0.0;
  for (initStatus = 0; initStatus < 10; initStatus++) {
    b[initStatus] = b_0[initStatus];
  }

  for (initStatus = 0; initStatus < 8; initStatus++) {
    /* Start for MATLABSystem: '<Root>/Camera' */
    b_pixformat[initStatus] = '\x00';
  }

  /* Start for MATLABSystem: '<Root>/Camera' */
  initStatus = validateArgsAndGetDetails(&b[0], 320.0, 240.0, &camIndex,
    &cameraDevice, obj->SearchMode, &VideoCameraDevice[0], 0.1, &validSampleTime,
    &b_pixformat[0], &pixelFormat);
  if (initStatus != 0) {
    MW_terminate();
  }

  /* Start for MATLABSystem: '<Root>/Camera' */
  initStatus = EXT_cameraInit(&obj->Pipeline, 320U, 240U, camIndex, cameraDevice,
    false, validSampleTime, pixelFormat);
  if (initStatus == 0) {
    /* Start for MATLABSystem: '<Root>/Camera' */
    obj->Initialized = true;
  } else {
    MW_terminate();
  }

  obj->isSetupComplete = true;
}

/* Model step function */
void Prueba_Jetson_camara_step(void)
{
  int32_T j;
  int32_T n;
  int32_T outidx;
  int32_T outidx_0;
  int32_T outidx_1;
  int32_T readStatus;

  /* MATLABSystem: '<Root>/Camera' */
  if (Prueba_Jetson_camara_DW.obj.Initialized) {
    readStatus = EXT_cameraSnapshot(Prueba_Jetson_camara_DW.obj.Pipeline, 320.0,
      240.0, &Prueba_Jetson_camara_B.img[0]);
    if (readStatus != 0) {
      Prueba_Jetson_camara_DW.obj.Initialized = false;
    }
  }

  /* S-Function (sdspstatfcns): '<Root>/Mean2' */
  outidx = 0;

  /* S-Function (sdspstatfcns): '<Root>/Mean' */
  outidx_0 = 0;

  /* S-Function (sdspstatfcns): '<Root>/Mean1' */
  outidx_1 = 0;
  for (readStatus = 0; readStatus <= 76560; readStatus += 240) {
    /* S-Function (sdspstatfcns): '<Root>/Mean2' incorporates:
     *  DataTypeConversion: '<Root>/Data Type Conversion2'
     *  MATLABSystem: '<Root>/Camera'
     * */
    for (j = readStatus; j < readStatus + 1; j++) {
      Prueba_Jetson_camara_DW.Mean2_AccVal[outidx] =
        (&Prueba_Jetson_camara_B.img[0])[j];
      for (n = 238; n >= 0; n--) {
        Prueba_Jetson_camara_DW.Mean2_AccVal[outidx] += (real_T)
          (&Prueba_Jetson_camara_B.img[0])[(j - n) + 239];
      }

      Prueba_Jetson_camara_B.Mean2[outidx] =
        Prueba_Jetson_camara_DW.Mean2_AccVal[outidx] / 240.0;
      outidx++;
    }

    /* S-Function (sdspstatfcns): '<Root>/Mean' incorporates:
     *  DataTypeConversion: '<Root>/Data Type Conversion'
     *  MATLABSystem: '<Root>/Camera'
     * */
    for (j = readStatus; j < readStatus + 1; j++) {
      Prueba_Jetson_camara_DW.Mean_AccVal[outidx_0] =
        (&Prueba_Jetson_camara_B.img[76800])[j];
      for (n = 238; n >= 0; n--) {
        Prueba_Jetson_camara_DW.Mean_AccVal[outidx_0] += (real_T)
          (&Prueba_Jetson_camara_B.img[76800])[(j - n) + 239];
      }

      Prueba_Jetson_camara_B.Mean[outidx_0] =
        Prueba_Jetson_camara_DW.Mean_AccVal[outidx_0] / 240.0;
      outidx_0++;
    }

    /* S-Function (sdspstatfcns): '<Root>/Mean1' incorporates:
     *  DataTypeConversion: '<Root>/Data Type Conversion1'
     *  MATLABSystem: '<Root>/Camera'
     * */
    for (j = readStatus; j < readStatus + 1; j++) {
      Prueba_Jetson_camara_DW.Mean1_AccVal[outidx_1] =
        (&Prueba_Jetson_camara_B.img[153600])[j];
      for (n = 238; n >= 0; n--) {
        Prueba_Jetson_camara_DW.Mean1_AccVal[outidx_1] += (real_T)
          (&Prueba_Jetson_camara_B.img[153600])[(j - n) + 239];
      }

      Prueba_Jetson_camara_B.Mean1[outidx_1] =
        Prueba_Jetson_camara_DW.Mean1_AccVal[outidx_1] / 240.0;
      outidx_1++;
    }
  }

  /* SignalConversion generated from: '<Root>/Mux' */
  memcpy(&Prueba_Jetson_camara_B.TmpSignalConversionAtTAQSigLogg[0],
         &Prueba_Jetson_camara_B.Mean2[0], 320U * sizeof(real_T));
  memcpy(&Prueba_Jetson_camara_B.TmpSignalConversionAtTAQSigLogg[320],
         &Prueba_Jetson_camara_B.Mean[0], 320U * sizeof(real_T));
  memcpy(&Prueba_Jetson_camara_B.TmpSignalConversionAtTAQSigLogg[640],
         &Prueba_Jetson_camara_B.Mean1[0], 320U * sizeof(real_T));

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.1, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   */
  Prueba_Jetson_camara_M->Timing.clockTick0++;
}

/* Model initialize function */
void Prueba_Jetson_camara_initialize(void)
{
  /* Registration code */
  rtmSetTFinal(Prueba_Jetson_camara_M, -1);

  /* External mode info */
  Prueba_Jetson_camara_M->Sizes.checksums[0] = (60469931U);
  Prueba_Jetson_camara_M->Sizes.checksums[1] = (3572708431U);
  Prueba_Jetson_camara_M->Sizes.checksums[2] = (321709666U);
  Prueba_Jetson_camara_M->Sizes.checksums[3] = (815754059U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[2];
    Prueba_Jetson_camara_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(Prueba_Jetson_camara_M->extModeInfo,
      &Prueba_Jetson_camara_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(Prueba_Jetson_camara_M->extModeInfo,
                        Prueba_Jetson_camara_M->Sizes.checksums);
    rteiSetTFinalTicks(Prueba_Jetson_camara_M->extModeInfo, -1);
  }

  /* Start for MATLABSystem: '<Root>/Camera' */
  Prueba_Jetson_camara_DW.obj.Initialized = false;
  Prueba_Jetson_camara_DW.obj.isInitialized = 0;
  Prueba_Jetson_camara_DW.obj.matlabCodegenIsDeleted = false;
  Prueba_Jetson__SystemCore_setup(&Prueba_Jetson_camara_DW.obj);
}

/* Model terminate function */
void Prueba_Jetson_camara_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/Camera' */
  if (!Prueba_Jetson_camara_DW.obj.matlabCodegenIsDeleted) {
    Prueba_Jetson_camara_DW.obj.matlabCodegenIsDeleted = true;
    if ((Prueba_Jetson_camara_DW.obj.isInitialized == 1) &&
        Prueba_Jetson_camara_DW.obj.isSetupComplete &&
        Prueba_Jetson_camara_DW.obj.Initialized) {
      EXT_cameraTerminate(&Prueba_Jetson_camara_DW.obj.Pipeline);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/Camera' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
