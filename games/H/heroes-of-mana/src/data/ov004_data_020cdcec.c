/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 KeyingFCurvePlayer_Reset[];
extern u8 KeyingFCurvePlayer_GetFrameCount[];
extern u8 KeyingFCurvePlayer_GetFrame[];
extern u8 KeyingFCurvePlayer_Update[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 KeyingFCurveData_GetFrameCount[];
extern u8 SharedPtrCtrl_KeyingFCurve_DeleteDtor[];
extern u8 SharedPtrCtrl_KeyingFCurve_Dtor[];
extern u8 LightWaveFCurvePlayer_Destruct[];
extern u8 LightWaveFCurvePlayer_DeleteDtor[];
extern u8 LightWaveFCurvePlayer_GetValue[];
extern u8 LightWaveFCurveData_TouchStatic[];
extern u8 LightWaveFCurveData_CreatePlayer[];
extern u8 LightWaveFCurveData_Load[];
extern u8 LightWaveFCurveData_Destruct[];
extern u8 LightWaveFCurveData_DeleteDtor[];
extern u8 LightWaveFCurveDataClass_CreateInstance[];
extern u8 LightWaveFCurveDataClass_GetName[];

u32 gLightWaveFCurvePlayerVtable[9]     = {(u32) &LightWaveFCurvePlayer_Destruct,
                                           (u32) &LightWaveFCurvePlayer_DeleteDtor,
                                           (u32) &LightWaveFCurvePlayer_GetValue,
                                           (u32) &KeyingFCurvePlayer_Reset,
                                           (u32) &KeyingFCurvePlayer_GetFrameCount,
                                           (u32) &KeyingFCurvePlayer_GetFrame,
                                           (u32) &KeyingFCurvePlayer_Update,
                                           0x00000000,
                                           0x00000000};
u32 gLightWaveFCurveDataClassVtable[19] = {(u32) &LightWaveFCurveDataClass_GetName,
                                           (u32) &LightWaveFCurveDataClass_CreateInstance,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_BaseDtor,
                                           (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_Data_Dtor,
                                           (u32) &SharedPtrCtrl_Data_DeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000};
u32 gLightWaveFCurveDataVtable[35]      = {(u32) &LightWaveFCurveData_Destruct,
                                           (u32) &LightWaveFCurveData_DeleteDtor,
                                           (u32) &LightWaveFCurveData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &LightWaveFCurveData_Load,
                                           (u32) &LightWaveFCurveData_CreatePlayer,
                                           (u32) &KeyingFCurveData_GetFrameCount,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_KeyingFCurve_Dtor,
                                           (u32) &SharedPtrCtrl_KeyingFCurve_DeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_BaseDtor,
                                           (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_Data_Dtor,
                                           (u32) &SharedPtrCtrl_Data_DeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000};
