/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 CameraResetEvent_TouchStatic[];
extern u8 CameraResetEvent_Destruct[];
extern u8 CameraResetEvent_DeleteDtor[];
extern u8 CameraResetEvent_IsFinished[];
extern u8 CameraResetEvent_Update[];
extern u8 CameraResetEvent_Draw[];
extern u8 CameraResetEventClass_CreateInstance[];
extern u8 CameraResetEventClass_GetName[];

u32 gCameraResetEventClassVtable[4] = {(u32) &CameraResetEventClass_GetName, (u32) &CameraResetEventClass_CreateInstance,
                                       0x00000000, 0x00000000};
u32 gCameraResetEventVtable[14]     = {(u32) &CameraResetEvent_Destruct,
                                       (u32) &CameraResetEvent_DeleteDtor,
                                       (u32) &CameraResetEvent_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &SceneEvent_GetType,
                                       (u32) &SceneEvent_GetId,
                                       (u32) &SceneEvent_GetFlag,
                                       (u32) &SceneEvent_GetArg,
                                       (u32) &CameraResetEvent_IsFinished,
                                       (u32) &CameraResetEvent_Update,
                                       (u32) &CameraResetEvent_Draw,
                                       0x00000000,
                                       0x00000000};
