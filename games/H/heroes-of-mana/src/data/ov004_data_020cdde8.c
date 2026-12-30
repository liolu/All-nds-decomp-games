/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 KeyingColorCurvePlayer_Destruct[];
extern u8 KeyingColorCurvePlayer_DeleteDtor[];
extern u8 KeyingColorCurvePlayer_GetColor[];
extern u8 KeyingColorCurvePlayer_Reset[];
extern u8 KeyingColorCurvePlayer_GetFrameCount[];
extern u8 KeyingColorCurvePlayer_GetFrame[];
extern u8 KeyingColorCurvePlayer_Update[];
extern u8 KeyingColorCurveData_TouchStatic[];
extern u8 KeyingColorCurveData_CreatePlayer[];
extern u8 KeyingColorCurveData_GetFrameCount[];
extern u8 KeyingColorCurveData_Load[];
extern u8 KeyingColorKey_Destruct[];
extern u8 SharedPtrCtrl_KeyingColorCurve_Dtor[];
extern u8 SharedPtrCtrl_KeyingColorCurve_DeleteDtor[];
extern u8 KeyingColorCurveData_Destruct[];
extern u8 KeyingColorCurveData_DeleteDtor[];
extern u8 KeyingColorCurveDataClass_CreateInstance[];
extern u8 KeyingColorCurveDataClass_GetName[];
extern u8 KeyingColorKey_Load[];
extern u8 KeyingColorKey_DeleteDtor[];

u32 gKeyingColorCurvePlayerVtable[9]     = {(u32) &KeyingColorCurvePlayer_Destruct,
                                            (u32) &KeyingColorCurvePlayer_DeleteDtor,
                                            (u32) &KeyingColorCurvePlayer_GetColor,
                                            (u32) &KeyingColorCurvePlayer_Reset,
                                            (u32) &KeyingColorCurvePlayer_GetFrameCount,
                                            (u32) &KeyingColorCurvePlayer_GetFrame,
                                            (u32) &KeyingColorCurvePlayer_Update,
                                            0x00000000,
                                            0x00000000};
u32 gKeyingColorCurveDataClassVtable[19] = {(u32) &KeyingColorCurveDataClass_GetName,
                                            (u32) &KeyingColorCurveDataClass_CreateInstance,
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
u32 gKeyingColorCurveDataVtable[20]      = {(u32) &KeyingColorCurveData_Destruct,
                                            (u32) &KeyingColorCurveData_DeleteDtor,
                                            (u32) &KeyingColorCurveData_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &KeyingColorCurveData_Load,
                                            (u32) &KeyingColorCurveData_CreatePlayer,
                                            (u32) &KeyingColorCurveData_GetFrameCount,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &SharedPtrCtrl_KeyingColorCurve_Dtor,
                                            (u32) &SharedPtrCtrl_KeyingColorCurve_DeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000};
u32 gKeyingColorKeyVtable[31]            = {(u32) &KeyingColorKey_Destruct,
                                            (u32) &KeyingColorKey_DeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &KeyingColorKey_Load,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &SharedPtrCtrl_BaseDtor,
                                            (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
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
