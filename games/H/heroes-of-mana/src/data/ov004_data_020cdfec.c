/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 KeyingMotionData_CreatePlayer[];
extern u8 KeyingMotionData_GetFrameCount[];
extern u8 KeyingMotionData_Load[];
extern u8 KeyingMotionKey_Destruct[];
extern u8 SharedPtrCtrl_KeyingMotion_Dtor[];
extern u8 SharedPtrCtrl_KeyingMotion_DeleteDtor[];
extern u8 KeyingMotionKey_Load[];
extern u8 KeyingMotionKey_DeleteDtor[];
extern u8 LightWaveMotionData_TouchStatic[];
extern u8 LightWaveMotionData_Destruct[];
extern u8 LightWaveMotionData_DeleteDtor[];
extern u8 LightWaveMotionDataClass_CreateInstance[];
extern u8 LightWaveMotionDataClass_GetName[];
extern u8 TexAnimPlayer_Destruct[];
extern u8 TexAnimPlayer_DeleteDtor[];
extern u8 TexAnimPlayer_GetTexture[];
extern u8 TexAnimPlayer_GetPalette[];
extern u8 TexAnimPlayer_Reset[];
extern u8 TexAnimPlayer_GetFrameCount[];
extern u8 TexAnimPlayer_GetFrame[];
extern u8 TexAnimPlayer_Update[];
extern u8 SharedPtrCtrl_TexPlayer_DeleteDtor[];
extern u8 SharedPtrCtrl_TexPlayer_Dtor[];
extern u8 SharedPtrCtrl_TexAnimData_DeleteDtor[];
extern u8 SharedPtrCtrl_TexAnimData_Dtor[];

u32 gKeyingMotionKeyVtable[8]           = {(u32) &KeyingMotionKey_Destruct,
                                           (u32) &KeyingMotionKey_DeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &KeyingMotionKey_Load,
                                           0x00000000,
                                           0x00000000};
u32 gLightWaveMotionDataClassVtable[19] = {(u32) &LightWaveMotionDataClass_GetName,
                                           (u32) &LightWaveMotionDataClass_CreateInstance,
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
u32 gLightWaveMotionDataVtable[20]      = {(u32) &LightWaveMotionData_Destruct,
                                           (u32) &LightWaveMotionData_DeleteDtor,
                                           (u32) &LightWaveMotionData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &KeyingMotionData_Load,
                                           (u32) &KeyingMotionData_CreatePlayer,
                                           (u32) &KeyingMotionData_GetFrameCount,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_KeyingMotion_Dtor,
                                           (u32) &SharedPtrCtrl_KeyingMotion_DeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000};
u32 gTexAnimPlayerVtable[44]            = {(u32) &TexAnimPlayer_Destruct,
                                           (u32) &TexAnimPlayer_DeleteDtor,
                                           (u32) &TexAnimPlayer_GetTexture,
                                           (u32) &TexAnimPlayer_GetPalette,
                                           (u32) &TexAnimPlayer_Reset,
                                           (u32) &TexAnimPlayer_GetFrameCount,
                                           (u32) &TexAnimPlayer_GetFrame,
                                           (u32) &TexAnimPlayer_Update,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_TexPlayer_Dtor,
                                           (u32) &SharedPtrCtrl_TexPlayer_DeleteDtor,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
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
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_TexAnimData_Dtor,
                                           (u32) &SharedPtrCtrl_TexAnimData_DeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000,
                                           0x00000000};
