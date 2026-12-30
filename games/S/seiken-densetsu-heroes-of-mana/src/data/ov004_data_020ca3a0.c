/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 UnitShadowChangeEvent_TouchStatic[];
extern u8 UnitShadowChange_Destruct[];
extern u8 UnitShadowChange_DeleteDtor[];
extern u8 UnitShadowChangeEvent_IsFinished[];
extern u8 UnitShadowChangeEvent_Update[];
extern u8 UnitShadowChangeEvent_Draw[];
extern u8 UnitShadowChangeClass_CreateInstance[];
extern u8 UnitShadowChangeClass_GetName[];

u32 gUnitShadowChangeEventClassVtable[4] = {(u32) &UnitShadowChangeClass_GetName, (u32) &UnitShadowChangeClass_CreateInstance,
                                            0x00000000, 0x00000000};
u32 gUnitShadowChangeEventVtable[14]     = {(u32) &UnitShadowChange_Destruct,
                                            (u32) &UnitShadowChange_DeleteDtor,
                                            (u32) &UnitShadowChangeEvent_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &SceneEvent_GetType,
                                            (u32) &SceneEvent_GetId,
                                            (u32) &SceneEvent_GetFlag,
                                            (u32) &SceneEvent_GetArg,
                                            (u32) &UnitShadowChangeEvent_IsFinished,
                                            (u32) &UnitShadowChangeEvent_Update,
                                            (u32) &UnitShadowChangeEvent_Draw,
                                            0x00000000,
                                            0x00000000};
