/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 CameraSettingEvent_TouchStatic[];
extern u8 CameraSettingEvent_Destruct[];
extern u8 CameraSettingEvent_DeleteDtor[];
extern u8 CameraSettingEvent_IsFinished[];
extern u8 CameraSettingEvent_Update[];
extern u8 CameraSettingEvent_Draw[];
extern u8 CameraSettingEventClass_CreateInstance[];
extern u8 CameraSettingEventClass_GetName[];

u32 gCameraSettingEventClassVtable[4] = {(u32) &CameraSettingEventClass_GetName, (u32) &CameraSettingEventClass_CreateInstance,
                                         0x00000000, 0x00000000};
u32 gCameraSettingEventVtable[14]     = {(u32) &CameraSettingEvent_Destruct,
                                         (u32) &CameraSettingEvent_DeleteDtor,
                                         (u32) &CameraSettingEvent_TouchStatic,
                                         (u32) &SharedPtrCtrl_DisposeNoop,
                                         (u32) &SharedPtrCtrl_GetDeleterNull,
                                         (u32) &SceneEvent_GetType,
                                         (u32) &SceneEvent_GetId,
                                         (u32) &SceneEvent_GetFlag,
                                         (u32) &SceneEvent_GetArg,
                                         (u32) &CameraSettingEvent_IsFinished,
                                         (u32) &CameraSettingEvent_Update,
                                         (u32) &CameraSettingEvent_Draw,
                                         0x00000000,
                                         0x00000000};
