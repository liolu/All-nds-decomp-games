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
extern u8 KeyingFCurveKey_Destruct[];
extern u8 SharedPtrCtrl_KeyingFCurve_DeleteDtor[];
extern u8 SharedPtrCtrl_KeyingFCurve_Dtor[];
extern u8 KeyingFCurveKey_GetDuration[];
extern u8 KeyingFCurveKey_GetValue[];
extern u8 KeyingFCurveKey_Load[];
extern u8 KeyingFCurveKey_DeleteDtor[];
extern u8 SinFCurvePlayer_GetValue[];
extern u8 SinFCurvePlayer_Reset[];
extern u8 SinFCurvePlayer_GetFrameCount[];
extern u8 SinFCurveData_GetFrameCount[];
extern u8 SinFCurvePlayer_GetFrame[];
extern u8 SinFCurvePlayer_Update[];
extern u8 SinFCurvePlayer_Destruct[];
extern u8 SinFCurvePlayer_DeleteDtor[];
extern u8 SinFCurveData_TouchStatic[];
extern u8 SinFCurveData_CreatePlayer[];
extern u8 SinFCurveData_Load[];
extern u8 SinFCurveData_Destruct[];
extern u8 SinFCurveData_DeleteDtor[];
extern u8 SinFCurveDataClass_CreateInstance[];
extern u8 SinFCurveDataClass_GetName[];

u32 gKeyingFCurveKeyVtable[10]    = {(u32) &KeyingFCurveKey_Destruct,
                                     (u32) &KeyingFCurveKey_DeleteDtor,
                                     (u32) &SharedPtrCtrl_GetZero,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &KeyingFCurveKey_Load,
                                     (u32) &KeyingFCurveKey_GetDuration,
                                     (u32) &KeyingFCurveKey_GetValue,
                                     0x00000000,
                                     0x00000000};
u32 gSinFCurvePlayerVtable[18]    = {(u32) &SinFCurvePlayer_Destruct,
                                     (u32) &SinFCurvePlayer_DeleteDtor,
                                     (u32) &SinFCurvePlayer_GetValue,
                                     (u32) &SinFCurvePlayer_Reset,
                                     (u32) &SinFCurvePlayer_GetFrameCount,
                                     (u32) &SinFCurvePlayer_GetFrame,
                                     (u32) &SinFCurvePlayer_Update,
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
u32 gSinFCurveDataClassVtable[19] = {(u32) &SinFCurveDataClass_GetName,
                                     (u32) &SinFCurveDataClass_CreateInstance,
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
u32 gSinFCurveDataVtable[20]      = {(u32) &SinFCurveData_Destruct,
                                     (u32) &SinFCurveData_DeleteDtor,
                                     (u32) &SinFCurveData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SinFCurveData_Load,
                                     (u32) &SinFCurveData_CreatePlayer,
                                     (u32) &SinFCurveData_GetFrameCount,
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
