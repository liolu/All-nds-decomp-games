/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SceneEventData_Destruct[];
extern u8 SceneEventData_DeleteDtor[];
extern u8 SceneEventData_LoadTrigger[];

u32 gSceneEventDataVtable[9] = {(u32) &SceneEventData_Destruct,
                                (u32) &SceneEventData_DeleteDtor,
                                (u32) &SharedPtrCtrl_GetZero,
                                (u32) &SharedPtrCtrl_DisposeNoop,
                                (u32) &SharedPtrCtrl_GetDeleterNull,
                                (u32) &SceneEventData_LoadTrigger,
                                0x00000000,
                                0x00000000,
                                0x00000000};
