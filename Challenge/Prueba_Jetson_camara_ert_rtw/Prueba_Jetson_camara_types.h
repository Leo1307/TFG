/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_camara_types.h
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

#ifndef Prueba_Jetson_camara_types_h_
#define Prueba_Jetson_camara_types_h_
#include "rtwtypes.h"
#include "MW_camera.h"
#ifndef struct_tag_HquLsYto4dKIIMua1CUhBH
#define struct_tag_HquLsYto4dKIIMua1CUhBH

struct tag_HquLsYto4dKIIMua1CUhBH
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  boolean_T Initialized;
  GstElement* Pipeline;
  uint32_T SearchMode;
};

#endif                                 /* struct_tag_HquLsYto4dKIIMua1CUhBH */

#ifndef typedef_nvidiacoder_common_CameraCapt_T
#define typedef_nvidiacoder_common_CameraCapt_T

typedef struct tag_HquLsYto4dKIIMua1CUhBH nvidiacoder_common_CameraCapt_T;

#endif                             /* typedef_nvidiacoder_common_CameraCapt_T */

/* Forward declaration for rtModel */
typedef struct tag_RTM_Prueba_Jetson_camara_T RT_MODEL_Prueba_Jetson_camara_T;

#endif                                 /* Prueba_Jetson_camara_types_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
