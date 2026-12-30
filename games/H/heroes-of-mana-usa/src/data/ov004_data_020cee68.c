/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 AxisSource_Destruct[];
extern u8 AxisSource_Load[];
extern u8 AxisSource_DeleteDtor[];
extern u8 CameraResetEventData_TouchStatic[];
extern u8 CameraResetEventData_CreateEvent[];
extern u8 CameraResetEventData_Load[];
extern u8 CameraResetEventData_Destruct[];
extern u8 CameraResetEventData_DeleteDtor[];
extern u8 CameraResetEventDataClass_CreateInstance[];
extern u8 CameraResetEventDataClass_GetName[];
extern u8 PivotMotionEvent_TouchStatic[];
extern u8 PivotMotionEvent_Destruct[];
extern u8 PivotMotionEvent_DeleteDtor[];
extern u8 PivotMotionEvent_IsFinished[];
extern u8 PivotMotionEvent_Update[];
extern u8 PivotMotionEvent_Draw[];
extern u8 PivotMotionEventClass_CreateInstance[];
extern u8 PivotMotionEventClass_GetName[];
extern u8 PivotMotionEventDataClass_CreateInstance[];
extern u8 PivotMotionEventDataClass_GetName[];

u32 gCameraResetEventDataClassVtable[4]  = {(u32) &CameraResetEventDataClass_GetName,
                                            (u32) &CameraResetEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gCameraResetEventDataVtable[9]       = {(u32) &CameraResetEventData_Destruct,
                                            (u32) &CameraResetEventData_DeleteDtor,
                                            (u32) &CameraResetEventData_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &CameraResetEventData_Load,
                                            (u32) &CameraResetEventData_CreateEvent,
                                            0x00000000,
                                            0x00000000};
u32 gPivotMotionEventClassVtable[11]     = {(u32) &PivotMotionEventClass_GetName,
                                            (u32) &PivotMotionEventClass_CreateInstance,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &SharedPtrCtrl_BaseDtor,
                                            (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            0x00000000,
                                            0x00000000};
u32 gPivotMotionEventVtable[14]          = {(u32) &PivotMotionEvent_Destruct,
                                            (u32) &PivotMotionEvent_DeleteDtor,
                                            (u32) &PivotMotionEvent_TouchStatic,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &SceneEvent_GetType,
                                            (u32) &SceneEvent_GetId,
                                            (u32) &SceneEvent_GetFlag,
                                            (u32) &SceneEvent_GetArg,
                                            (u32) &PivotMotionEvent_IsFinished,
                                            (u32) &PivotMotionEvent_Update,
                                            (u32) &PivotMotionEvent_Draw,
                                            0x00000000,
                                            0x00000000};
u32 gPivotMotionEventDataClassVtable[27] = {(u32) &PivotMotionEventDataClass_GetName,
                                            (u32) &PivotMotionEventDataClass_CreateInstance,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &SharedPtrCtrl_BaseDtor,
                                            (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &SharedPtrCtrl_Data_Dtor,
                                            (u32) &SharedPtrCtrl_Data_DeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            0x00000000,
                                            0x00000000,
                                            0x00000000,
                                            (u32) &AxisSource_Destruct,
                                            (u32) &AxisSource_DeleteDtor,
                                            (u32) &SharedPtrCtrl_GetZero,
                                            (u32) &SharedPtrCtrl_DisposeNoop,
                                            (u32) &SharedPtrCtrl_GetDeleterNull,
                                            (u32) &AxisSource_Load,
                                            0x00000000,
                                            0x00000000};
