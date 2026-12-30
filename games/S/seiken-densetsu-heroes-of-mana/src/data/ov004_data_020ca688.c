/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 EventBootEvent_TouchStatic[];
extern u8 EventBootEvent_Destruct[];
extern u8 EventBootEvent_DeleteDtor[];
extern u8 EventBootEvent_IsFinished[];
extern u8 EventBootEvent_Update[];
extern u8 EventBootEvent_Draw[];
extern u8 EventBootEventClass_CreateInstance[];
extern u8 EventBootEventClass_GetName[];

u32 gEventBootEventClassVtable[4] = {(u32) &EventBootEventClass_GetName, (u32) &EventBootEventClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gEventBootEventVtable[14]     = {(u32) &EventBootEvent_Destruct,
                                     (u32) &EventBootEvent_DeleteDtor,
                                     (u32) &EventBootEvent_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SceneEvent_GetType,
                                     (u32) &SceneEvent_GetId,
                                     (u32) &SceneEvent_GetFlag,
                                     (u32) &SceneEvent_GetArg,
                                     (u32) &EventBootEvent_IsFinished,
                                     (u32) &EventBootEvent_Update,
                                     (u32) &EventBootEvent_Draw,
                                     0x00000000,
                                     0x00000000};
