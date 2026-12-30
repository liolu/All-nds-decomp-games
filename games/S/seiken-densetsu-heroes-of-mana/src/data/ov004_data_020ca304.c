/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 CameraColorEvent_TouchStatic[];
extern u8 CameraColorEvent_Destruct[];
extern u8 CameraColorEvent_DeleteDtor[];
extern u8 CameraColorEvent_IsFinished[];
extern u8 CameraColorEvent_Update[];
extern u8 CameraColorEvent_Draw[];
extern u8 CameraColorEventClass_CreateInstance[];
extern u8 CameraColorEventClass_GetName[];

u32 gCameraColorEventClassVtable[4] = {(u32) &CameraColorEventClass_GetName, (u32) &CameraColorEventClass_CreateInstance,
                                       0x00000000, 0x00000000};
u32 gCameraColorEventVtable[14]     = {(u32) &CameraColorEvent_Destruct,
                                       (u32) &CameraColorEvent_DeleteDtor,
                                       (u32) &CameraColorEvent_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &SceneEvent_GetType,
                                       (u32) &SceneEvent_GetId,
                                       (u32) &SceneEvent_GetFlag,
                                       (u32) &SceneEvent_GetArg,
                                       (u32) &CameraColorEvent_IsFinished,
                                       (u32) &CameraColorEvent_Update,
                                       (u32) &CameraColorEvent_Draw,
                                       0x00000000,
                                       0x00000000};
