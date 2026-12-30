/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 NullColorPlayer_Update[];
extern u8 NullColorPlayer_GetFrame[];
extern u8 NullColorPlayer_GetFrameCount[];
extern u8 NullColorPlayer_Reset[];
extern u8 NullColorPlayer_GetColor[];
extern u8 NullColorPlayer_Destruct[];
extern u8 NullColorPlayer_DeleteDtor[];
extern u8 PivotMotionEventData_TouchStatic[];
extern u8 PivotMotionEventData_CreateEvent[];
extern u8 PivotMotionEventData_Load[];
extern u8 PivotMotionEventData_Destruct[];
extern u8 PivotMotionEventData_DeleteDtor[];
extern u8 CameraColorEventClass_CreateInstance[];
extern u8 CameraColorEventClass_GetName[];

u32 gPivotMotionEventDataVtable[9]   = {(u32) &PivotMotionEventData_Destruct,
                                        (u32) &PivotMotionEventData_DeleteDtor,
                                        (u32) &PivotMotionEventData_TouchStatic,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        (u32) &PivotMotionEventData_Load,
                                        (u32) &PivotMotionEventData_CreateEvent,
                                        0x00000000,
                                        0x00000000};
u32 gCameraColorEventClassVtable[20] = {(u32) &CameraColorEventClass_GetName,
                                        (u32) &CameraColorEventClass_CreateInstance,
                                        0x00000000,
                                        0x00000000,
                                        (u32) &SharedPtrCtrl_BaseDtor,
                                        (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                        (u32) &SharedPtrCtrl_GetZero,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        0x00000000,
                                        0x00000000,
                                        (u32) &NullColorPlayer_Destruct,
                                        (u32) &NullColorPlayer_DeleteDtor,
                                        (u32) &NullColorPlayer_GetColor,
                                        (u32) &NullColorPlayer_Reset,
                                        (u32) &NullColorPlayer_GetFrameCount,
                                        (u32) &NullColorPlayer_GetFrame,
                                        (u32) &NullColorPlayer_Update,
                                        0x00000000,
                                        0x00000000};
