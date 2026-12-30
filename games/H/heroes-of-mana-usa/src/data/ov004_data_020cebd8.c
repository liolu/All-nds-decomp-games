/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 NullMotionPlayer_Update[];
extern u8 NullMotionPlayer_GetFrame[];
extern u8 NullMotionPlayer_GetFrameCount[];
extern u8 NullMotionPlayer_GetScale[];
extern u8 NullMotionPlayer_GetRotation[];
extern u8 NullMotionPlayer_GetPosition[];
extern u8 NceMotionEventData_TouchStatic[];
extern u8 NceMotionEventData_CreateEvent[];
extern u8 NceMotionEventData_Load[];
extern u8 NceMotionEventData_Destruct[];
extern u8 NceMotionEventData_DeleteDtor[];
extern u8 CameraMotionEventClass_CreateInstance[];
extern u8 CameraMotionEventClass_GetName[];

u32 gNceMotionEventDataVtable[9]      = {(u32) &NceMotionEventData_Destruct,
                                         (u32) &NceMotionEventData_DeleteDtor,
                                         (u32) &NceMotionEventData_TouchStatic,
                                         (u32) &SharedPtrCtrl_DisposeNoop,
                                         (u32) &SharedPtrCtrl_GetDeleterNull,
                                         (u32) &NceMotionEventData_Load,
                                         (u32) &NceMotionEventData_CreateEvent,
                                         0x00000000,
                                         0x00000000};
u32 gCameraMotionEventClassVtable[27] = {(u32) &CameraMotionEventClass_GetName,
                                         (u32) &CameraMotionEventClass_CreateInstance,
                                         0x00000000,
                                         0x00000000,
                                         (u32) &SharedPtrCtrl_BaseDtor,
                                         (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                         (u32) &SharedPtrCtrl_GetZero,
                                         (u32) &SharedPtrCtrl_DisposeNoop,
                                         (u32) &SharedPtrCtrl_GetDeleterNull,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         0x00000000,
                                         (u32) &NullMotionPlayer_GetPosition,
                                         (u32) &NullMotionPlayer_GetRotation,
                                         (u32) &NullMotionPlayer_GetScale,
                                         (u32) &NullMotionPlayer_GetFrameCount,
                                         (u32) &NullMotionPlayer_GetFrame,
                                         (u32) &NullMotionPlayer_Update,
                                         0x00000000,
                                         0x00000000};
