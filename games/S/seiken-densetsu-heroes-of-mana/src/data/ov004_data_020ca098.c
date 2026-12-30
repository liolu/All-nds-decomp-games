/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 CameraMotionEvent_TouchStatic[];
extern u8 CameraMotionEvent_Destruct[];
extern u8 CameraMotionEvent_DeleteDtor[];
extern u8 CameraMotionEvent_IsFinished[];
extern u8 CameraMotionEvent_Update[];
extern u8 CameraMotionEvent_Draw[];
extern u8 CameraMotionEventClass_CreateInstance[];
extern u8 CameraMotionEventClass_GetName[];

u32 gCameraMotionEventClassVtable[4] = {(u32) &CameraMotionEventClass_GetName, (u32) &CameraMotionEventClass_CreateInstance,
                                        0x00000000, 0x00000000};
u32 gCameraMotionEventVtable[14]     = {(u32) &CameraMotionEvent_Destruct,
                                        (u32) &CameraMotionEvent_DeleteDtor,
                                        (u32) &CameraMotionEvent_TouchStatic,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        (u32) &SceneEvent_GetType,
                                        (u32) &SceneEvent_GetId,
                                        (u32) &SceneEvent_GetFlag,
                                        (u32) &SceneEvent_GetArg,
                                        (u32) &CameraMotionEvent_IsFinished,
                                        (u32) &CameraMotionEvent_Update,
                                        (u32) &CameraMotionEvent_Draw,
                                        0x00000000,
                                        0x00000000};
