/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_KeyingEntryA_DeleteDtor[];
extern u8 SharedPtrCtrl_KeyingEntryA_Dtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 SharedPtrCtrl_KeyingFCurve_DeleteDtor[];
extern u8 SharedPtrCtrl_KeyingFCurve_Dtor[];
extern u8 EnvelopeFCurvePlayer_GetValue[];
extern u8 EnvelopeFCurvePlayer_Reset[];
extern u8 EnvelopeFCurvePlayer_GetFrameCount[];
extern u8 EnvelopeFCurveData_GetFrameCount[];
extern u8 EnvelopeFCurvePlayer_GetFrame[];
extern u8 EnvelopeFCurvePlayer_Update[];
extern u8 EnvelopeFCurvePlayer_Destruct[];
extern u8 EnvelopeFCurvePlayer_DeleteDtor[];
extern u8 EnvelopeFCurveData_TouchStatic[];
extern u8 EnvelopeFCurveData_CreatePlayer[];
extern u8 EnvelopeFCurveData_Load[];
extern u8 EnvelopeFCurveData_Destruct[];
extern u8 EnvelopeFCurveData_DeleteDtor[];
extern u8 EnvelopeFCurveDataClass_CreateInstance[];
extern u8 EnvelopeFCurveDataClass_GetName[];

u32 gEnvelopeFCurvePlayerVtable[18]    = {(u32) &EnvelopeFCurvePlayer_Destruct,
                                          (u32) &EnvelopeFCurvePlayer_DeleteDtor,
                                          (u32) &EnvelopeFCurvePlayer_GetValue,
                                          (u32) &EnvelopeFCurvePlayer_Reset,
                                          (u32) &EnvelopeFCurvePlayer_GetFrameCount,
                                          (u32) &EnvelopeFCurvePlayer_GetFrame,
                                          (u32) &EnvelopeFCurvePlayer_Update,
                                          0x00000000,
                                          0x00000000,
                                          (u32) &SharedPtrCtrl_KeyingEntryA_Dtor,
                                          (u32) &SharedPtrCtrl_KeyingEntryA_DeleteDtor,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000};
u32 gEnvelopeFCurveDataClassVtable[19] = {(u32) &EnvelopeFCurveDataClass_GetName,
                                          (u32) &EnvelopeFCurveDataClass_CreateInstance,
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
u32 gEnvelopeFCurveDataVtable[20]      = {(u32) &EnvelopeFCurveData_Destruct,
                                          (u32) &EnvelopeFCurveData_DeleteDtor,
                                          (u32) &EnvelopeFCurveData_TouchStatic,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          (u32) &EnvelopeFCurveData_Load,
                                          (u32) &EnvelopeFCurveData_CreatePlayer,
                                          (u32) &EnvelopeFCurveData_GetFrameCount,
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
                                          0x00000000};
