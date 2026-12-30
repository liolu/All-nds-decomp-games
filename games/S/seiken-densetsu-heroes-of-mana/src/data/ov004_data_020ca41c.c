/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 UnitAnimChangeEvent_TouchStatic[];
extern u8 UnitAnimChangeEvent_Destruct[];
extern u8 UnitAnimChangeEvent_DeleteDtor[];
extern u8 UnitAnimChangeEvent_IsFinished[];
extern u8 UnitAnimChangeEvent_Update[];
extern u8 UnitAnimChangeEvent_Draw[];
extern u8 UnitAnimChangeClass_CreateInstance[];
extern u8 UnitAnimChangeClass_GetName[];

u32 gUnitAnimChangeEventClassVtable[4] = {(u32) &UnitAnimChangeClass_GetName, (u32) &UnitAnimChangeClass_CreateInstance,
                                          0x00000000, 0x00000000};
u32 gUnitAnimChangeEventVtable[14]     = {(u32) &UnitAnimChangeEvent_Destruct,
                                          (u32) &UnitAnimChangeEvent_DeleteDtor,
                                          (u32) &UnitAnimChangeEvent_TouchStatic,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          (u32) &SceneEvent_GetType,
                                          (u32) &SceneEvent_GetId,
                                          (u32) &SceneEvent_GetFlag,
                                          (u32) &SceneEvent_GetArg,
                                          (u32) &UnitAnimChangeEvent_IsFinished,
                                          (u32) &UnitAnimChangeEvent_Update,
                                          (u32) &UnitAnimChangeEvent_Draw,
                                          0x00000000,
                                          0x00000000};
