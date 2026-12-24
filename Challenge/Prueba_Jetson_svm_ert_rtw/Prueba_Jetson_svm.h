/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_svm.h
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

#ifndef Prueba_Jetson_svm_h_
#define Prueba_Jetson_svm_h_
#ifndef Prueba_Jetson_svm_COMMON_INCLUDES_
#define Prueba_Jetson_svm_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_extmode.h"
#include "sysran_types.h"
#endif                                 /* Prueba_Jetson_svm_COMMON_INCLUDES_ */

#include "Prueba_Jetson_svm_types.h"
#include "rt_nonfinite.h"
#include <stddef.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetRTWExtModeInfo
#define rtmGetRTWExtModeInfo(rtm)      ((rtm)->extModeInfo)
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                (&)
#endif

/* Block signals (default storage) */
typedef struct {
  uint8_T img[57600];
  uint8_T MatrixConcatenate2[57600];   /* '<Root>/Matrix Concatenate2' */
  int8_T ImpAsg_InsertedFor_Out1_at_[19200];/* '<S1>/ClassificationECOC Predict' */
  real_T Gain;                         /* '<Root>/Gain' */
} B_Prueba_Jetson_svm_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  nvidiacoder_common_CameraCapt_T obj; /* '<Root>/Camera' */
  struct {
    void *LoggedData;
  } Scope_PWORK;                       /* '<Root>/Scope' */
} DW_Prueba_Jetson_svm_T;

/* Invariant block signals for system '<Root>/For Each Subsystem' */
typedef struct {
  const boolean_T RelationalOperator[24];/* '<S35>/Relational Operator' */
} ConstB_CoreSubsys_Prueba_Jets_T;

/* Invariant block signals (default storage) */
typedef struct {
  ConstB_CoreSubsys_Prueba_Jets_T CoreSubsys;/* '<Root>/For Each Subsystem' */
} ConstB_Prueba_Jetson_svm_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Mask Parameter: ForEachSubsystem_rtw_collapse_o
   * Referenced by: '<S11>/For Each Subsystem'
   */
  real_T ForEachSubsystem_rtw_collapse_o[6];

  /* Mask Parameter: ForEachSubsystem_rtw_collapse_d
   * Referenced by: '<S11>/For Each Subsystem'
   */
  real_T ForEachSubsystem_rtw_collapse_d[18];

  /* Pooled Parameter (Expression: learnerParams.CodingMatrix)
   * Referenced by:
   *   '<S32>/Constant'
   *   '<S35>/Constant5'
   */
  real_T pooled1[24];

  /* Expression: learnerParams.ClassNames
   * Referenced by: '<S40>/Class'
   */
  real_T Class_Value[4];
} ConstP_Prueba_Jetson_svm_T;

/* Real-time Model Data Structure */
struct tag_RTM_Prueba_Jetson_svm_T {
  const char_T *errorStatus;
  RTWExtModeInfo *extModeInfo;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    uint32_T checksums[4];
  } Sizes;

  /*
   * SpecialInfo:
   * The following substructure contains special information
   * related to other components that are dependent on RTW.
   */
  struct {
    const void *mappingInfo;
  } SpecialInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    time_T tFinal;
    boolean_T stopRequestedFlag;
  } Timing;
};

/* Block signals (default storage) */
extern B_Prueba_Jetson_svm_T Prueba_Jetson_svm_B;

/* Block states (default storage) */
extern DW_Prueba_Jetson_svm_T Prueba_Jetson_svm_DW;
extern const ConstB_Prueba_Jetson_svm_T Prueba_Jetson_svm_ConstB;/* constant block i/o */

/* Constant parameters (default storage) */
extern const ConstP_Prueba_Jetson_svm_T Prueba_Jetson_svm_ConstP;

/* Model entry point functions */
extern void Prueba_Jetson_svm_initialize(void);
extern void Prueba_Jetson_svm_step(void);
extern void Prueba_Jetson_svm_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Prueba_Jetson_svm_T *const Prueba_Jetson_svm_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S12>/Alpha' : Unused code path elimination
 * Block '<S12>/Mu' : Unused code path elimination
 * Block '<S12>/PolyOrder' : Unused code path elimination
 * Block '<S12>/Sigma' : Unused code path elimination
 * Block '<S12>/SupportVectorsTScaled' : Unused code path elimination
 * Block '<S28>/IsEmptyLearner' : Unused code path elimination
 * Block '<S28>/Switch' : Unused code path elimination
 * Block '<S28>/nanValue' : Unused code path elimination
 * Block '<S3>/Reshape' : Unused code path elimination
 * Block '<S32>/Data Type Duplicate' : Unused code path elimination
 * Block '<S2>/Reshape' : Reshape block reduction
 * Block '<S13>/Reshape' : Reshape block reduction
 * Block '<S30>/Reshape' : Reshape block reduction
 * Block '<S31>/Reshape' : Reshape block reduction
 */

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
 * '<Root>' : 'Prueba_Jetson_svm'
 * '<S1>'   : 'Prueba_Jetson_svm/For Each Subsystem'
 * '<S2>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict'
 * '<S3>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore'
 * '<S4>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore'
 * '<S5>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners'
 * '<S6>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/HandleEmptyLearnerScores'
 * '<S7>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate'
 * '<S8>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore'
 * '<S9>'   : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners'
 * '<S10>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore'
 * '<S11>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM'
 * '<S12>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem'
 * '<S13>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized'
 * '<S14>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore'
 * '<S15>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/maxScore'
 * '<S16>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/scoreTransform'
 * '<S17>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore/NumClasses'
 * '<S18>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore/kernelScore'
 * '<S19>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore/standardize'
 * '<S20>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore/NumClasses/TwoClass'
 * '<S21>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore/kernelScore/LinearNoSupportVectors'
 * '<S22>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/getScore/standardize/passthrough'
 * '<S23>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/maxScore/ClassSelector'
 * '<S24>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/maxScore/LabelValues'
 * '<S25>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/maxScore/ClassSelector/TwoClass'
 * '<S26>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/maxScore/LabelValues/NumericLabels'
 * '<S27>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/BinaryLearners/GetBinaryScore/SameLearners/getSameLearnerScore/SVM/For Each Subsystem/ClassificationSVM Predict Parametrized/scoreTransform/Identity'
 * '<S28>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/HandleEmptyLearnerScores/NanSupported'
 * '<S29>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Loss'
 * '<S30>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Stacking'
 * '<S31>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/getNegLoss'
 * '<S32>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Loss/Hinge'
 * '<S33>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Loss/Hinge/Decoding'
 * '<S34>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Loss/Hinge/processNan'
 * '<S35>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Loss/Hinge/Decoding/lossweighted'
 * '<S36>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/Loss/Hinge/processNan/nonfiniteSupported'
 * '<S37>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/getScore/aggregate/getNegLoss/ProcessNanScores'
 * '<S38>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore/LabelValues'
 * '<S39>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore/maxScore'
 * '<S40>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore/LabelValues/NumericLabels'
 * '<S41>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore/maxScore/getClassifIndex'
 * '<S42>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore/maxScore/processNan'
 * '<S43>'  : 'Prueba_Jetson_svm/For Each Subsystem/ClassificationECOC Predict/maxScore/maxScore/processNan/nonfiniteSupported'
 */
#endif                                 /* Prueba_Jetson_svm_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
