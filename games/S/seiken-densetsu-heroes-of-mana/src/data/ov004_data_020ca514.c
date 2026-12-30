/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 UnitMotionEvent_TouchStatic[];
extern u8 UnitMotionEvent_Destruct[];
extern u8 UnitMotionEvent_DeleteDtor[];
extern u8 UnitMotionEvent_IsFinished[];
extern u8 UnitMotionEvent_Update[];
extern u8 UnitMotionEvent_Draw[];
extern u8 UnitMotionEventClass_CreateInstance[];
extern u8 UnitMotionEventClass_GetName[];

u32 gUnitMotionEventClassVtable[4] = {(u32) &UnitMotionEventClass_GetName, (u32) &UnitMotionEventClass_CreateInstance,
                                      0x00000000, 0x00000000};
u32 gUnitMotionEventVtable[14]     = {(u32) &UnitMotionEvent_Destruct,
                                      (u32) &UnitMotionEvent_DeleteDtor,
                                      (u32) &UnitMotionEvent_TouchStatic,
                                      (u32) &SharedPtrCtrl_DisposeNoop,
                                      (u32) &SharedPtrCtrl_GetDeleterNull,
                                      (u32) &SceneEvent_GetType,
                                      (u32) &SceneEvent_GetId,
                                      (u32) &SceneEvent_GetFlag,
                                      (u32) &SceneEvent_GetArg,
                                      (u32) &UnitMotionEvent_IsFinished,
                                      (u32) &UnitMotionEvent_Update,
                                      (u32) &UnitMotionEvent_Draw,
                                      0x00000000,
                                      0x00000000};
