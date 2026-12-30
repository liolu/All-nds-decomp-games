/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 CameraSettingEventData_TouchStatic[];
extern u8 CameraSettingEventData_CreateEvent[];
extern u8 CameraSettingEventData_Load[];
extern u8 CameraSettingEventData_Destruct[];
extern u8 CameraSettingEventData_DeleteDtor[];
extern u8 CameraSettingEventDataClass_CreateInstance[];
extern u8 CameraSettingEventDataClass_GetName[];
extern u8 CameraResetEvent_TouchStatic[];
extern u8 CameraResetEvent_Destruct[];
extern u8 CameraResetEvent_DeleteDtor[];
extern u8 CameraResetEvent_IsFinished[];
extern u8 CameraResetEvent_Update[];
extern u8 CameraResetEvent_Draw[];
extern u8 CameraResetEventClass_CreateInstance[];
extern u8 CameraResetEventClass_GetName[];

u32 gCameraSettingEventDataClassVtable[4] = {(u32) &CameraSettingEventDataClass_GetName,
                                             (u32) &CameraSettingEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gCameraSettingEventDataVtable[9]      = {(u32) &CameraSettingEventData_Destruct,
                                             (u32) &CameraSettingEventData_DeleteDtor,
                                             (u32) &CameraSettingEventData_TouchStatic,
                                             (u32) &SharedPtrCtrl_DisposeNoop,
                                             (u32) &SharedPtrCtrl_GetDeleterNull,
                                             (u32) &CameraSettingEventData_Load,
                                             (u32) &CameraSettingEventData_CreateEvent,
                                             0x00000000,
                                             0x00000000};
u32 gCameraResetEventClassVtable[11]      = {(u32) &CameraResetEventClass_GetName,
                                             (u32) &CameraResetEventClass_CreateInstance,
                                             0x00000000,
                                             0x00000000,
                                             (u32) &SharedPtrCtrl_BaseDtor,
                                             (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                             (u32) &SharedPtrCtrl_GetZero,
                                             (u32) &SharedPtrCtrl_DisposeNoop,
                                             (u32) &SharedPtrCtrl_GetDeleterNull,
                                             0x00000000,
                                             0x00000000};
u32 gCameraResetEventVtable[14]           = {(u32) &CameraResetEvent_Destruct,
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
