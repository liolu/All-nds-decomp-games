/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 KeyingMotionPlayer_Destruct[];
extern u8 KeyingMotionPlayer_DeleteDtor[];
extern u8 KeyingMotionPlayer_GetPosition[];
extern u8 KeyingMotionPlayer_GetRotation[];
extern u8 KeyingMotionPlayer_GetScale[];
extern u8 KeyingMotionPlayer_Reset[];
extern u8 KeyingMotionPlayer_GetFrameCount[];
extern u8 KeyingMotionPlayer_GetFrame[];
extern u8 KeyingMotionPlayer_Update[];
extern u8 KeyingMotionData_TouchStatic[];
extern u8 KeyingMotionData_CreatePlayer[];
extern u8 KeyingMotionData_GetFrameCount[];
extern u8 KeyingMotionData_Load[];
extern u8 SharedPtrCtrl_KeyingMotion_Dtor[];
extern u8 SharedPtrCtrl_KeyingMotion_DeleteDtor[];
extern u8 KeyingMotionData_Destruct[];
extern u8 KeyingMotionData_DeleteDtor[];
extern u8 KeyingMotionDataClass_CreateInstance[];
extern u8 KeyingMotionDataClass_GetName[];

u32 gKeyingMotionPlayerVtable[11]    = {(u32) &KeyingMotionPlayer_GetPosition,
                                        (u32) &KeyingMotionPlayer_GetRotation,
                                        (u32) &KeyingMotionPlayer_GetScale,
                                        (u32) &KeyingMotionPlayer_GetFrameCount,
                                        (u32) &KeyingMotionPlayer_GetFrame,
                                        (u32) &KeyingMotionPlayer_Update,
                                        (u32) &KeyingMotionPlayer_Destruct,
                                        (u32) &KeyingMotionPlayer_DeleteDtor,
                                        (u32) &KeyingMotionPlayer_Reset,
                                        0x00000000,
                                        0x00000000};
u32 gKeyingMotionDataClassVtable[19] = {(u32) &KeyingMotionDataClass_GetName,
                                        (u32) &KeyingMotionDataClass_CreateInstance,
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
u32 gKeyingMotionDataVtable[20]      = {(u32) &KeyingMotionData_Destruct,
                                        (u32) &KeyingMotionData_DeleteDtor,
                                        (u32) &KeyingMotionData_TouchStatic,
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
