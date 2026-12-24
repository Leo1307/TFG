/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_svm.c
 *
 * Code generated for Simulink model 'Prueba_Jetson_svm'.
 *
 * Model version                  : 1.9
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Thu Dec 24 17:32:00 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-A (64-bit)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Prueba_Jetson_svm.h"
#include "getCameraProps.h"
#include "Prueba_Jetson_svm_types.h"
#include <string.h>
#include "rt_nonfinite.h"
#include <math.h>
#include "rtwtypes.h"
#include "Prueba_Jetson_svm_private.h"

/* Block signals (default storage) */
B_Prueba_Jetson_svm_T Prueba_Jetson_svm_B;

/* Block states (default storage) */
DW_Prueba_Jetson_svm_T Prueba_Jetson_svm_DW;

/* Real-time model */
static RT_MODEL_Prueba_Jetson_svm_T Prueba_Jetson_svm_M_;
RT_MODEL_Prueba_Jetson_svm_T *const Prueba_Jetson_svm_M = &Prueba_Jetson_svm_M_;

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
  initStatus = validateArgsAndGetDetails(&b[0], 160.0, 120.0, &camIndex,
    &cameraDevice, obj->SearchMode, &VideoCameraDevice[0], 0.2, &validSampleTime,
    &b_pixformat[0], &pixelFormat);
  if (initStatus != 0) {
    MW_terminate();
  }

  /* Start for MATLABSystem: '<Root>/Camera' */
  initStatus = EXT_cameraInit(&obj->Pipeline, 160U, 120U, camIndex, cameraDevice,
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
void Prueba_Jetson_svm_step(void)
{
  real_T rtb_Switch[24];
  real_T tmp[24];
  real_T rtb_Gain[4];
  real_T rtb_Mean;
  int32_T ForEach_itr;
  int32_T ForEach_itr_n;
  int32_T readStatus;
  uint16_T rtb_Product_e_idx_0;
  uint16_T rtb_Product_e_idx_1;
  uint16_T rtb_Product_e_idx_2;
  boolean_T rtb_IsNaN_n[4];

  /* MATLABSystem: '<Root>/Camera' */
  if (Prueba_Jetson_svm_DW.obj.Initialized) {
    readStatus = EXT_cameraSnapshot(Prueba_Jetson_svm_DW.obj.Pipeline, 160.0,
      120.0, &Prueba_Jetson_svm_B.img[0]);
    if (readStatus != 0) {
      Prueba_Jetson_svm_DW.obj.Initialized = false;
    }
  }

  /* Reshape: '<Root>/Reshape2' incorporates:
   *  MATLABSystem: '<Root>/Camera'
   * */
  memcpy(&Prueba_Jetson_svm_B.MatrixConcatenate2[0], &Prueba_Jetson_svm_B.img[0],
         19200U * sizeof(uint8_T));

  /* Reshape: '<Root>/Reshape3' incorporates:
   *  MATLABSystem: '<Root>/Camera'
   * */
  memcpy(&Prueba_Jetson_svm_B.MatrixConcatenate2[19200],
         &Prueba_Jetson_svm_B.img[19200], 19200U * sizeof(uint8_T));

  /* Reshape: '<Root>/Reshape4' incorporates:
   *  MATLABSystem: '<Root>/Camera'
   * */
  memcpy(&Prueba_Jetson_svm_B.MatrixConcatenate2[38400],
         &Prueba_Jetson_svm_B.img[38400], 19200U * sizeof(uint8_T));

  /* DataTypeConversion: '<Root>/Data Type Conversion2' incorporates:
   *  Concatenate: '<Root>/Matrix Concatenate2'
   */
  memcpy(&Prueba_Jetson_svm_B.img[0], &Prueba_Jetson_svm_B.MatrixConcatenate2[0],
         57600U * sizeof(uint8_T));

  /* Outputs for Iterator SubSystem: '<Root>/For Each Subsystem' incorporates:
   *  ForEach: '<S1>/For Each'
   */
  /* DataTypeConversion: '<Root>/Data Type Conversion1' incorporates:
   *  Constant: '<Root>/Constant1'
   *  Constant: '<S40>/Class'
   *  RelationalOperator: '<Root>/Relational Operator'
   *  Selector: '<S39>/Selector3'
   */
  for (ForEach_itr = 0; ForEach_itr < 19200; ForEach_itr++) {
    /* Outputs for Atomic SubSystem: '<S1>/ClassificationECOC Predict' */
    /* Outputs for Iterator SubSystem: '<S11>/For Each Subsystem' incorporates:
     *  ForEach: '<S12>/For Each'
     */
    /* Product: '<S30>/Product2' incorporates:
     *  DataTypeConversion: '<S14>/Data Type Conversion'
     */
    for (ForEach_itr_n = 0; ForEach_itr_n < 6; ForEach_itr_n++) {
      /* Outputs for Atomic SubSystem: '<S12>/ClassificationSVM Predict Parametrized' */
      /* Sum: '<S21>/Add' incorporates:
       *  Constant: '<S12>/Beta'
       *  Constant: '<S12>/Bias'
       *  ForEachSliceSelector generated from: '<S1>/In1'
       *  Product: '<S21>/Product'
       *  Product: '<S21>/Product1'
       */
      rtb_Mean = ((Prueba_Jetson_svm_ConstP.ForEachSubsystem_rtw_collapse_d[3 *
                   ForEach_itr_n + 1] * (real_T)
                   Prueba_Jetson_svm_B.img[ForEach_itr + 19200] +
                   Prueba_Jetson_svm_ConstP.ForEachSubsystem_rtw_collapse_d[3 *
                   ForEach_itr_n] * (real_T)Prueba_Jetson_svm_B.img[ForEach_itr])
                  + Prueba_Jetson_svm_ConstP.ForEachSubsystem_rtw_collapse_d[3 *
                  ForEach_itr_n + 2] * (real_T)
                  Prueba_Jetson_svm_B.img[ForEach_itr + 38400]) +
        Prueba_Jetson_svm_ConstP.ForEachSubsystem_rtw_collapse_o[ForEach_itr_n];

      /* End of Outputs for SubSystem: '<S12>/ClassificationSVM Predict Parametrized' */
      readStatus = ForEach_itr_n << 2;

      /* Outputs for Atomic SubSystem: '<S12>/ClassificationSVM Predict Parametrized' */
      tmp[readStatus] = rtb_Mean;
      tmp[readStatus + 1] = rtb_Mean;
      tmp[readStatus + 2] = rtb_Mean;
      tmp[readStatus + 3] = rtb_Mean;

      /* End of Outputs for SubSystem: '<S12>/ClassificationSVM Predict Parametrized' */
    }

    /* End of Product: '<S30>/Product2' */
    /* End of Outputs for SubSystem: '<S11>/For Each Subsystem' */
    for (readStatus = 0; readStatus < 24; readStatus++) {
      /* Sum: '<S35>/Add2' incorporates:
       *  Constant: '<S32>/Constant'
       *  Constant: '<S32>/Constant1'
       *  Product: '<S32>/Product'
       *  RelationalOperator: '<S35>/Relational Operator'
       *  Sum: '<S32>/Add'
       *  Switch: '<S37>/Switch'
       */
      rtb_Mean = (1.0 - Prueba_Jetson_svm_ConstP.pooled1[readStatus] *
                  tmp[readStatus]) - (real_T)
        Prueba_Jetson_svm_ConstB.CoreSubsys.RelationalOperator[readStatus];

      /* Switch: '<S36>/Switch' incorporates:
       *  RelationalOperator: '<S36>/IsNaN'
       *  Switch: '<S37>/Switch'
       */
      if (!rtIsNaN(rtb_Mean)) {
        /* MinMax: '<S32>/Max' */
        if (!(rtb_Mean >= 0.0)) {
          /* Switch: '<S37>/Switch' */
          rtb_Mean = 0.0;
        }

        /* End of MinMax: '<S32>/Max' */
      }

      /* End of Switch: '<S36>/Switch' */

      /* Switch: '<S37>/Switch' incorporates:
       *  Constant: '<S37>/IsEmptyLearner'
       */
      rtb_Switch[readStatus] = rtb_Mean;
    }

    for (ForEach_itr_n = 0; ForEach_itr_n < 4; ForEach_itr_n++) {
      /* Sum: '<S31>/Add1' incorporates:
       *  Switch: '<S37>/Switch'
       */
      rtb_Mean = 0.0;
      for (readStatus = 0; readStatus < 6; readStatus++) {
        rtb_Mean += rtb_Switch[(readStatus << 2) + ForEach_itr_n];
      }

      /* Gain: '<S31>/Gain' incorporates:
       *  ArithShift: '<S31>/DivideByTwo'
       *  Product: '<S31>/Divide'
       *  Sum: '<S31>/Add1'
       */
      rtb_Mean = -ldexp(rtb_Mean / 3.0, -1);
      rtb_Gain[ForEach_itr_n] = rtb_Mean;

      /* RelationalOperator: '<S43>/IsNaN' */
      rtb_IsNaN_n[ForEach_itr_n] = rtIsNaN(rtb_Mean);
    }

    /* Switch: '<S43>/Switch' incorporates:
     *  Constant: '<S41>/Constant2'
     *  Constant: '<S43>/maxPriorClassInd'
     *  Logic: '<S43>/Logical Operator'
     *  MinMax: '<S41>/MinMax'
     *  MinMax: '<S41>/MinMax1'
     *  Sum: '<S41>/Subtract'
     */
    if (rtb_IsNaN_n[0] || rtb_IsNaN_n[1] || rtb_IsNaN_n[2] || rtb_IsNaN_n[3]) {
      rtb_Product_e_idx_0 = 1U;
    } else {
      if ((rtb_Gain[0] >= rtb_Gain[1]) || rtIsNaN(rtb_Gain[1])) {
        /* MinMax: '<S41>/MinMax' */
        rtb_Mean = rtb_Gain[0];
      } else {
        /* MinMax: '<S41>/MinMax' */
        rtb_Mean = rtb_Gain[1];
      }

      /* MinMax: '<S41>/MinMax' */
      if (!(rtb_Mean >= rtb_Gain[2]) && !rtIsNaN(rtb_Gain[2])) {
        rtb_Mean = rtb_Gain[2];
      }

      if (!(rtb_Mean >= rtb_Gain[3]) && !rtIsNaN(rtb_Gain[3])) {
        rtb_Mean = rtb_Gain[3];
      }

      /* Product: '<S41>/Product' incorporates:
       *  Constant: '<S41>/Constant1'
       *  MinMax: '<S41>/MinMax'
       *  RelationalOperator: '<S41>/Equal'
       */
      rtb_Product_e_idx_0 = (uint16_T)((rtb_Mean == rtb_Gain[0]) << 2);
      rtb_Product_e_idx_1 = (uint16_T)(rtb_Mean == rtb_Gain[1] ? 3 : 0);
      rtb_Product_e_idx_2 = (uint16_T)((rtb_Mean == rtb_Gain[2]) << 1);

      /* MinMax: '<S41>/MinMax1' incorporates:
       *  MinMax: '<S41>/MinMax'
       *  RelationalOperator: '<S41>/Equal'
       */
      if (rtb_Product_e_idx_0 >= rtb_Product_e_idx_1) {
        rtb_Product_e_idx_1 = rtb_Product_e_idx_0;
      }

      if (rtb_Product_e_idx_1 < rtb_Product_e_idx_2) {
        rtb_Product_e_idx_1 = rtb_Product_e_idx_2;
      }

      if (rtb_Product_e_idx_1 < (rtb_Mean == rtb_Gain[3])) {
        rtb_Product_e_idx_1 = 1U;
      }

      rtb_Product_e_idx_0 = (uint16_T)(5 - rtb_Product_e_idx_1);
    }

    /* End of Switch: '<S43>/Switch' */
    Prueba_Jetson_svm_B.ImpAsg_InsertedFor_Out1_at_[ForEach_itr] = (int8_T)
      (Prueba_Jetson_svm_ConstP.Class_Value[rtb_Product_e_idx_0 - 1] == 3.0);

    /* End of Outputs for SubSystem: '<S1>/ClassificationECOC Predict' */
  }

  /* End of DataTypeConversion: '<Root>/Data Type Conversion1' */
  /* End of Outputs for SubSystem: '<Root>/For Each Subsystem' */

  /* S-Function (sdspstatfcns): '<Root>/Mean' */
  ForEach_itr_n = Prueba_Jetson_svm_B.ImpAsg_InsertedFor_Out1_at_[0];
  for (readStatus = 19198; readStatus >= 0; readStatus--) {
    ForEach_itr_n += Prueba_Jetson_svm_B.ImpAsg_InsertedFor_Out1_at_[19199 -
      readStatus];
  }

  /* Gain: '<Root>/Gain' incorporates:
   *  S-Function (sdspstatfcns): '<Root>/Mean'
   */
  Prueba_Jetson_svm_B.Gain = (real_T)ForEach_itr_n / 19200.0 * 100.0;

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.2, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   */
  Prueba_Jetson_svm_M->Timing.clockTick0++;
}

/* Model initialize function */
void Prueba_Jetson_svm_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));
  rtmSetTFinal(Prueba_Jetson_svm_M, -1);

  /* External mode info */
  Prueba_Jetson_svm_M->Sizes.checksums[0] = (1825225121U);
  Prueba_Jetson_svm_M->Sizes.checksums[1] = (2882459110U);
  Prueba_Jetson_svm_M->Sizes.checksums[2] = (2940844508U);
  Prueba_Jetson_svm_M->Sizes.checksums[3] = (3154361946U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[9];
    Prueba_Jetson_svm_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    systemRan[2] = &rtAlwaysEnabled;
    systemRan[3] = &rtAlwaysEnabled;
    systemRan[4] = &rtAlwaysEnabled;
    systemRan[5] = &rtAlwaysEnabled;
    systemRan[6] = &rtAlwaysEnabled;
    systemRan[7] = &rtAlwaysEnabled;
    systemRan[8] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(Prueba_Jetson_svm_M->extModeInfo,
      &Prueba_Jetson_svm_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(Prueba_Jetson_svm_M->extModeInfo,
                        Prueba_Jetson_svm_M->Sizes.checksums);
    rteiSetTFinalTicks(Prueba_Jetson_svm_M->extModeInfo, -1);
  }

  /* Start for MATLABSystem: '<Root>/Camera' */
  Prueba_Jetson_svm_DW.obj.Initialized = false;
  Prueba_Jetson_svm_DW.obj.isInitialized = 0;
  Prueba_Jetson_svm_DW.obj.matlabCodegenIsDeleted = false;
  Prueba_Jetson__SystemCore_setup(&Prueba_Jetson_svm_DW.obj);
}

/* Model terminate function */
void Prueba_Jetson_svm_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/Camera' */
  if (!Prueba_Jetson_svm_DW.obj.matlabCodegenIsDeleted) {
    Prueba_Jetson_svm_DW.obj.matlabCodegenIsDeleted = true;
    if ((Prueba_Jetson_svm_DW.obj.isInitialized == 1) &&
        Prueba_Jetson_svm_DW.obj.isSetupComplete &&
        Prueba_Jetson_svm_DW.obj.Initialized) {
      EXT_cameraTerminate(&Prueba_Jetson_svm_DW.obj.Pipeline);
    }
  }

  /* End of Terminate for MATLABSystem: '<Root>/Camera' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
