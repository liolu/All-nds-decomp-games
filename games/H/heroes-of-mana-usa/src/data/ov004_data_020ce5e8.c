/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 BattleEffectData_TouchStatic[];
extern u8 BattleEffectData_Destruct[];
extern u8 BattleEffectData_DeleteDtor[];
extern u8 BattleEffectData_Load[];
extern u8 SceneEvent_Destruct[];
extern u8 SceneEvent_DeleteDtor[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];

u32 gBattleEffectDataVtable[15] = {(u32) &BattleEffectData_Destruct,
                                   (u32) &BattleEffectData_DeleteDtor,
                                   (u32) &BattleEffectData_TouchStatic,
                                   (u32) &SharedPtrCtrl_DisposeNoop,
                                   (u32) &SharedPtrCtrl_GetDeleterNull,
                                   (u32) &BattleEffectData_Load,
                                   0x00000000,
                                   0x00000000,
                                   (u32) &SharedPtrCtrl_BaseDtor,
                                   (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                   (u32) &SharedPtrCtrl_GetZero,
                                   (u32) &SharedPtrCtrl_DisposeNoop,
                                   (u32) &SharedPtrCtrl_GetDeleterNull,
                                   0x00000000,
                                   0x00000000};
u32 gSceneEventVtable[29]       = {(u32) &SceneEvent_Destruct,
                                   (u32) &SceneEvent_DeleteDtor,
                                   (u32) &SharedPtrCtrl_GetZero,
                                   (u32) &SharedPtrCtrl_DisposeNoop,
                                   (u32) &SharedPtrCtrl_GetDeleterNull,
                                   (u32) &SceneEvent_GetType,
                                   (u32) &SceneEvent_GetId,
                                   (u32) &SceneEvent_GetFlag,
                                   (u32) &SceneEvent_GetArg,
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
