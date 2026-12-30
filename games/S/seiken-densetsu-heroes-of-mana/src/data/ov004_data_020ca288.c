/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 PivotMotionEvent_TouchStatic[];
extern u8 PivotMotionEvent_Destruct[];
extern u8 PivotMotionEvent_DeleteDtor[];
extern u8 PivotMotionEvent_IsFinished[];
extern u8 PivotMotionEvent_Update[];
extern u8 PivotMotionEvent_Draw[];
extern u8 PivotMotionEventClass_CreateInstance[];
extern u8 PivotMotionEventClass_GetName[];

u32 gPivotMotionEventClassVtable[4] = {(u32) &PivotMotionEventClass_GetName, (u32) &PivotMotionEventClass_CreateInstance,
                                       0x00000000, 0x00000000};
u32 gPivotMotionEventVtable[14]     = {(u32) &PivotMotionEvent_Destruct,
                                       (u32) &PivotMotionEvent_DeleteDtor,
                                       (u32) &PivotMotionEvent_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &SceneEvent_GetType,
                                       (u32) &SceneEvent_GetId,
                                       (u32) &SceneEvent_GetFlag,
                                       (u32) &SceneEvent_GetArg,
                                       (u32) &PivotMotionEvent_IsFinished,
                                       (u32) &PivotMotionEvent_Update,
                                       (u32) &PivotMotionEvent_Draw,
                                       0x00000000,
                                       0x00000000};
