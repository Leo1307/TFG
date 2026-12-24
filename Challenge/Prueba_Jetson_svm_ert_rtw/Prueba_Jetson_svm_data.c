/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Prueba_Jetson_svm_data.c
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

/* Invariant block signals (default storage) */
const ConstB_Prueba_Jetson_svm_T Prueba_Jetson_svm_ConstB = {
  /* Start of '<S1>/CoreSubsys' */
  {
    { false, false, true, true, false, true, false, true, false, true, true,
      false, true, false, false, true, true, false, true, false, true, true,
      false, false }                   /* '<S35>/Relational Operator' */
  }
  /* End of '<S1>/CoreSubsys' */
};

/* Constant parameters (default storage) */
const ConstP_Prueba_Jetson_svm_T Prueba_Jetson_svm_ConstP = {
  /* Mask Parameter: ForEachSubsystem_rtw_collapse_o
   * Referenced by: '<S11>/For Each Subsystem'
   */
  { 0.46020989077410485, 0.034495484204795979, 0.28758128303916908,
    0.22807962850743907, 0.394004381045292, 0.517808449898553 },

  /* Mask Parameter: ForEachSubsystem_rtw_collapse_d
   * Referenced by: '<S11>/For Each Subsystem'
   */
  { 0.024899410164327132, -0.035159094462536594, 0.0012947100827997715,
    0.025872605708194288, -0.0013322914167512821, -0.025035632222947184,
    0.037115919400119546, -0.0739561292414187, 0.02548090530577754,
    0.0071728440989671446, 0.033100518753317376, -0.041288723611625416,
    -0.080911612611741845, 0.049755844052918718, 0.029067966991203231,
    -0.023133975078459084, -0.0095159758738449021, 0.024341261046771819 },

  /* Pooled Parameter (Expression: learnerParams.CodingMatrix)
   * Referenced by:
   *   '<S32>/Constant'
   *   '<S35>/Constant5'
   */
  { 1.0, -1.0, -0.0, -0.0, 1.0, -0.0, -1.0, -0.0, 1.0, -0.0, -0.0, -1.0, 0.0,
    1.0, -1.0, -0.0, 0.0, 1.0, -0.0, -1.0, 0.0, 0.0, 1.0, -1.0 },

  /* Expression: learnerParams.ClassNames
   * Referenced by: '<S40>/Class'
   */
  { 1.0, 2.0, 3.0, 4.0 }
};

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
