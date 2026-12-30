/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 CameraSettingEventData_TouchStatic[];
extern u8 CameraSettingEventData_CreateEvent[];
extern u8 CameraSettingEventData_Load[];
extern u8 CameraSettingEventData_Destruct[];
extern u8 CameraSettingEventData_DeleteDtor[];
extern u8 CameraSettingEventDataClass_CreateInstance[];
extern u8 CameraSettingEventDataClass_GetName[];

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
