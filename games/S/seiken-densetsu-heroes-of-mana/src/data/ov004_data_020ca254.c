/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 CameraResetEventData_TouchStatic[];
extern u8 CameraResetEventData_CreateEvent[];
extern u8 CameraResetEventData_Load[];
extern u8 CameraResetEventData_Destruct[];
extern u8 CameraResetEventData_DeleteDtor[];
extern u8 CameraResetEventDataClass_CreateInstance[];
extern u8 CameraResetEventDataClass_GetName[];

u32 gCameraResetEventDataClassVtable[4] = {(u32) &CameraResetEventDataClass_GetName,
                                           (u32) &CameraResetEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gCameraResetEventDataVtable[9]      = {(u32) &CameraResetEventData_Destruct,
                                           (u32) &CameraResetEventData_DeleteDtor,
                                           (u32) &CameraResetEventData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &CameraResetEventData_Load,
                                           (u32) &CameraResetEventData_CreateEvent,
                                           0x00000000,
                                           0x00000000};
