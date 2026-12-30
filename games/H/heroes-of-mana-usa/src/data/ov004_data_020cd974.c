/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 GEngine_TouchStatic[];
extern u8 GEngine_Destruct[];
extern u8 GEngine_DeleteDtor[];
extern u8 GEngineClass_CreateInstance[];
extern u8 GEngineClass_GetName[];
extern u8 SharedPtrCtrl_KeyingEntryA_DeleteDtor[];
extern u8 SharedPtrCtrl_KeyingEntryA_Dtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];

u32 data_ov004_020cd974[4]  = {(u32) &GEngineClass_GetName, (u32) &GEngineClass_CreateInstance, 0x00000000, 0x00000000};
u32 data_ov004_020cd984[38] = {(u32) &GEngine_Destruct,
                               (u32) &GEngine_DeleteDtor,
                               (u32) &GEngine_TouchStatic,
                               (u32) &SharedPtrCtrl_DisposeNoop,
                               (u32) &SharedPtrCtrl_GetDeleterNull,
                               0x00000000,
                               0x00000000,
                               (u32) &SharedPtrCtrl_BaseDtor,
                               (u32) &SharedPtrCtrl_BaseDeleteDtor,
                               (u32) &SharedPtrCtrl_GetZero,
                               (u32) &SharedPtrCtrl_DisposeNoop,
                               (u32) &SharedPtrCtrl_GetDeleterNull,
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
