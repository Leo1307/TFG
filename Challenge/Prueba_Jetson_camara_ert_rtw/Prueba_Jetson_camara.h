/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_camara.h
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

#ifndef Prueba_Jetson_camara_h_
#define Prueba_Jetson_camara_h_
#ifndef Prueba_Jetson_camara_COMMON_INCLUDES_
#define Prueba_Jetson_camara_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_extmode.h"
#include "sysran_types.h"
#endif                               /* Prueba_Jetson_camara_COMMON_INCLUDES_ */

#include "Prueba_Jetson_camara_types.h"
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
  uint8_T img[230400];
  real_T Mean2[320];                   /* '<Root>/Mean2' */
  real_T Mean[320];                    /* '<Root>/Mean' */
  real_T Mean1[320];                   /* '<Root>/Mean1' */
  real_T TmpSignalConversionAtTAQSigLogg[960];
  /* '<Root>/TmpSignal ConversionAtTAQSigLogging_InsertedFor_Mux_at_outport_0Inport1' */
} B_Prueba_Jetson_camara_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  nvidiacoder_common_CameraCapt_T obj; /* '<Root>/Camera' */
  real_T Mean2_AccVal[320];            /* '<Root>/Mean2' */
  real_T Mean_AccVal[320];             /* '<Root>/Mean' */
  real_T Mean1_AccVal[320];            /* '<Root>/Mean1' */
  struct {
    void *LoggedData;
  } Scope_PWORK;                       /* '<Root>/Scope' */
} DW_Prueba_Jetson_camara_T;

/* Real-time Model Data Structure */
struct tag_RTM_Prueba_Jetson_camara_T {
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
extern B_Prueba_Jetson_camara_T Prueba_Jetson_camara_B;

/* Block states (default storage) */
extern DW_Prueba_Jetson_camara_T Prueba_Jetson_camara_DW;

/* Model entry point functions */
extern void Prueba_Jetson_camara_initialize(void);
extern void Prueba_Jetson_camara_step(void);
extern void Prueba_Jetson_camara_terminate(void);

/* Real-time Model object */
extern RT_MODEL_Prueba_Jetson_camara_T *const Prueba_Jetson_camara_M;
extern volatile boolean_T stopRequested;
extern volatile boolean_T runModel;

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
 * '<Root>' : 'Prueba_Jetson_camara'
 */
#endif                                 /* Prueba_Jetson_camara_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
