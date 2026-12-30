/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 CameraFCurveEventData_TouchStatic[];
extern u8 CameraFCurveEventData_CreateEvent[];
extern u8 CameraFCurveEventData_Load[];
extern u8 CameraFCurveEventData_Destruct[];
extern u8 CameraFCurveEventData_DeleteDtor[];
extern u8 CameraFCurveEventDataClass_CreateInstance[];
extern u8 CameraFCurveEventDataClass_GetName[];

u32 gCameraFCurveEventDataClassVtable[4] = {(u32) &CameraFCurveEventDataClass_GetName,
                                            (u32) &CameraFCurveEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gCameraFCurveEventDataVtable[9]      = {(u32) &CameraFCurveEventData_Destruct,
                                            (u32) &CameraFCurveEventData_DeleteDtor,
                                            (u32) &CameraFCurveEventData_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &CameraFCurveEventData_Load,
                                            (u32) &CameraFCurveEventData_CreateEvent,
                                            0x00000000,
                                            0x00000000};
