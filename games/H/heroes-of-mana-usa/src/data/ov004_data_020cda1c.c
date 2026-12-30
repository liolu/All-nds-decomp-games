/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 KeyingFCurvePlayer_GetValue[];
extern u8 KeyingFCurvePlayer_Reset[];
extern u8 KeyingFCurvePlayer_GetFrameCount[];
extern u8 KeyingFCurvePlayer_GetFrame[];
extern u8 KeyingFCurvePlayer_Update[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 KeyingFCurvePlayer_Destruct[];
extern u8 KeyingFCurvePlayer_DeleteDtor[];
extern u8 KeyingFCurveData_TouchStatic[];
extern u8 KeyingFCurveData_CreatePlayer[];
extern u8 KeyingFCurveData_GetFrameCount[];
extern u8 KeyingFCurveData_Load[];
extern u8 SharedPtrCtrl_KeyingFCurve_DeleteDtor[];
extern u8 SharedPtrCtrl_KeyingFCurve_Dtor[];
extern u8 KeyingFCurveData_Destruct[];
extern u8 KeyingFCurveData_DeleteDtor[];
extern u8 KeyingFCurveDataClass_CreateInstance[];
extern u8 KeyingFCurveDataClass_GetName[];

u32 gKeyingFCurvePlayerVtable[9]     = {(u32) &KeyingFCurvePlayer_Destruct,
                                        (u32) &KeyingFCurvePlayer_DeleteDtor,
                                        (u32) &KeyingFCurvePlayer_GetValue,
                                        (u32) &KeyingFCurvePlayer_Reset,
                                        (u32) &KeyingFCurvePlayer_GetFrameCount,
                                        (u32) &KeyingFCurvePlayer_GetFrame,
                                        (u32) &KeyingFCurvePlayer_Update,
                                        0x00000000,
                                        0x00000000};
u32 gKeyingFCurveDataClassVtable[19] = {(u32) &KeyingFCurveDataClass_GetName,
                                        (u32) &KeyingFCurveDataClass_CreateInstance,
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
u32 gKeyingFCurveDataVtable[20]      = {(u32) &KeyingFCurveData_Destruct,
                                        (u32) &KeyingFCurveData_DeleteDtor,
                                        (u32) &KeyingFCurveData_TouchStatic,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        (u32) &KeyingFCurveData_Load,
                                        (u32) &KeyingFCurveData_CreatePlayer,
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
                                        0x00000000};
