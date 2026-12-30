/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 CameraMotionEventData_TouchStatic[];
extern u8 CameraMotionEventData_CreateEvent[];
extern u8 CameraMotionEventData_Load[];
extern u8 CameraMotionEventData_Destruct[];
extern u8 CameraMotionEventData_DeleteDtor[];
extern u8 CameraMotionEventDataClass_CreateInstance[];
extern u8 CameraMotionEventDataClass_GetName[];

u32 gCameraMotionEventDataClassVtable[4] = {(u32) &CameraMotionEventDataClass_GetName,
                                            (u32) &CameraMotionEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gCameraMotionEventDataVtable[9]      = {(u32) &CameraMotionEventData_Destruct,
                                            (u32) &CameraMotionEventData_DeleteDtor,
                                            (u32) &CameraMotionEventData_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &CameraMotionEventData_Load,
                                            (u32) &CameraMotionEventData_CreateEvent,
                                            0x00000000,
                                            0x00000000};
