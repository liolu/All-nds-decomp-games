/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 CameraColorEventData_TouchStatic[];
extern u8 CameraColorEventData_CreateEvent[];
extern u8 CameraColorEventData_Load[];
extern u8 CameraColorEventData_Destruct[];
extern u8 CameraColorEventData_DeleteDtor[];
extern u8 CameraColorEventDataClass_CreateInstance[];
extern u8 CameraColorEventDataClass_GetName[];

u32 gCameraColorEventDataClassVtable[4] = {(u32) &CameraColorEventDataClass_GetName,
                                           (u32) &CameraColorEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gCameraColorEventDataVtable[9]      = {(u32) &CameraColorEventData_Destruct,
                                           (u32) &CameraColorEventData_DeleteDtor,
                                           (u32) &CameraColorEventData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &CameraColorEventData_Load,
                                           (u32) &CameraColorEventData_CreateEvent,
                                           0x00000000,
                                           0x00000000};
