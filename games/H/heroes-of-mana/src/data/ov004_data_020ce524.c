/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 SharedPtr_SerialBlob_Dtor[];
extern u8 SerialBlob_DeleteDtor[];
extern u8 BattleUnitPool_TouchStatic[];
extern u8 BattleUnitPool_Destruct[];
extern u8 BattleUnitPool_DeleteDtor[];
extern u8 BattleUnitPool_Acquire[];
extern u8 BattleUnitPool_ReleaseUnit[];
extern u8 BattleUnitPoolClass_CreateInstance[];
extern u8 BattleUnitPoolClass_GetName[];
extern u8 BattleScene_Destruct[];
extern u8 BattleScene_DeleteDtor[];
extern u8 BattleEffectDataClass_CreateInstance[];
extern u8 BattleEffectDataClass_GetName[];

u32 gBattleUnitPoolClassVtable[11]   = {(u32) &BattleUnitPoolClass_GetName,
                                        (u32) &BattleUnitPoolClass_CreateInstance,
                                        0x00000000,
                                        0x00000000,
                                        (u32) &SharedPtrCtrl_BaseDtor,
                                        (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                        (u32) &SharedPtrCtrl_GetZero,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        0x00000000,
                                        0x00000000};
u32 gBattleUnitPoolVtable[13]        = {(u32) &BattleUnitPool_Destruct,
                                        (u32) &BattleUnitPool_DeleteDtor,
                                        (u32) &BattleUnitPool_TouchStatic,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        (u32) &BattleUnitPool_Acquire,
                                        (u32) &BattleUnitPool_ReleaseUnit,
                                        0x00000000,
                                        0x00000000,
                                        (u32) &SharedPtr_SerialBlob_Dtor,
                                        (u32) &SerialBlob_DeleteDtor,
                                        0x00000000,
                                        0x00000000};
u32 gBattleSceneVtable[14]           = {(u32) &BattleScene_Destruct,
                                        (u32) &BattleScene_DeleteDtor,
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
                                        0x00000000};
u32 gBattleEffectDataClassVtable[19] = {(u32) &BattleEffectDataClass_GetName,
                                        (u32) &BattleEffectDataClass_CreateInstance,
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
