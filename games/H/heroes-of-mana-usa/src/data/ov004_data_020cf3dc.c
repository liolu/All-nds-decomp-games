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
extern u8 UnitMotionData_TouchStatic[];
extern u8 UnitMotionData_CreateEvent[];
extern u8 UnitMotionData_Load[];
extern u8 UnitMotionData_Destruct[];
extern u8 UnitMotionData_DeleteDtor[];
extern u8 WaitEvent_TouchStatic[];
extern u8 WaitEvent_Destruct[];
extern u8 WaitEvent_DeleteDtor[];
extern u8 WaitEvent_IsFinished[];
extern u8 WaitEvent_Update[];
extern u8 WaitEvent_Draw[];
extern u8 WaitEventClass_CreateInstance[];
extern u8 WaitEventClass_GetName[];

u32 gUnitMotionEventDataVtable[9] = {(u32) &UnitMotionData_Destruct,
                                     (u32) &UnitMotionData_DeleteDtor,
                                     (u32) &UnitMotionData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &UnitMotionData_Load,
                                     (u32) &UnitMotionData_CreateEvent,
                                     0x00000000,
                                     0x00000000};
u32 gWaitEventClassVtable[11]     = {(u32) &WaitEventClass_GetName,
                                     (u32) &WaitEventClass_CreateInstance,
                                     0x00000000,
                                     0x00000000,
                                     (u32) &SharedPtrCtrl_BaseDtor,
                                     (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                     (u32) &SharedPtrCtrl_GetZero,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     0x00000000,
                                     0x00000000};
u32 gWaitEventVtable[14]          = {(u32) &WaitEvent_Destruct,
                                     (u32) &WaitEvent_DeleteDtor,
                                     (u32) &WaitEvent_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SceneEvent_GetType,
                                     (u32) &SceneEvent_GetId,
                                     (u32) &SceneEvent_GetFlag,
                                     (u32) &SceneEvent_GetArg,
                                     (u32) &WaitEvent_IsFinished,
                                     (u32) &WaitEvent_Update,
                                     (u32) &WaitEvent_Draw,
                                     0x00000000,
                                     0x00000000};
