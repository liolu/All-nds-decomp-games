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
extern u8 CameraMotionEventData_TouchStatic[];
extern u8 CameraMotionEventData_CreateEvent[];
extern u8 CameraMotionEventData_Load[];
extern u8 CameraMotionEventData_Destruct[];
extern u8 CameraMotionEventData_DeleteDtor[];
extern u8 CameraMotionEventDataClass_CreateInstance[];
extern u8 CameraMotionEventDataClass_GetName[];
extern u8 CameraFCurveEvent_TouchStatic[];
extern u8 CameraFCurveEvent_Destruct[];
extern u8 CameraFCurveEvent_DeleteDtor[];
extern u8 CameraFCurveEvent_IsFinished[];
extern u8 CameraFCurveEvent_Update[];
extern u8 CameraFCurveEvent_Draw[];
extern u8 CameraFCurveEventClass_CreateInstance[];
extern u8 CameraFCurveEventClass_GetName[];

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
u32 gCameraFCurveEventClassVtable[11]    = {(u32) &CameraFCurveEventClass_GetName,
                                            (u32) &CameraFCurveEventClass_CreateInstance,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &SharedPtrCtrl_BaseDtor,
                                            (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            0x00000000,
                                            0x00000000};
u32 gCameraFCurveEventVtable[14]         = {(u32) &CameraFCurveEvent_Destruct,
                                            (u32) &CameraFCurveEvent_DeleteDtor,
                                            (u32) &CameraFCurveEvent_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &SceneEvent_GetType,
                                            (u32) &SceneEvent_GetId,
                                            (u32) &SceneEvent_GetFlag,
                                            (u32) &SceneEvent_GetArg,
                                            (u32) &CameraFCurveEvent_IsFinished,
                                            (u32) &CameraFCurveEvent_Update,
                                            (u32) &CameraFCurveEvent_Draw,
                                            0x00000000,
                                            0x00000000};
