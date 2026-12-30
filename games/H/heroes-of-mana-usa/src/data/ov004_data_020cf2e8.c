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
extern u8 UnitColorData_TouchStatic[];
extern u8 UnitColorData_CreateEvent[];
extern u8 UnitColorData_Load[];
extern u8 UnitColorData_Destruct[];
extern u8 UnitColorData_DeleteDtor[];
extern u8 UnitMotionEvent_TouchStatic[];
extern u8 UnitMotionEvent_Destruct[];
extern u8 UnitMotionEvent_DeleteDtor[];
extern u8 UnitMotionEvent_IsFinished[];
extern u8 UnitMotionEvent_Update[];
extern u8 UnitMotionEvent_Draw[];
extern u8 UnitMotionEventClass_CreateInstance[];
extern u8 UnitMotionEventClass_GetName[];
extern u8 UnitMotionDataClass_CreateInstance[];
extern u8 UnitMotionDataClass_GetName[];

u32 gUnitColorEventDataVtable[9]    = {(u32) &UnitColorData_Destruct,
                                       (u32) &UnitColorData_DeleteDtor,
                                       (u32) &UnitColorData_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &UnitColorData_Load,
                                       (u32) &UnitColorData_CreateEvent,
                                       0x00000000,
                                       0x00000000};
u32 gUnitMotionEventClassVtable[11] = {(u32) &UnitMotionEventClass_GetName,
                                       (u32) &UnitMotionEventClass_CreateInstance,
                                       0x00000000,
                                       0x00000000,
                                       (u32) &SharedPtrCtrl_BaseDtor,
                                       (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                       (u32) &SharedPtrCtrl_GetZero,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       0x00000000,
                                       0x00000000};
u32 gUnitMotionEventVtable[14]      = {(u32) &UnitMotionEvent_Destruct,
                                       (u32) &UnitMotionEvent_DeleteDtor,
                                       (u32) &UnitMotionEvent_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &SceneEvent_GetType,
                                       (u32) &SceneEvent_GetId,
                                       (u32) &SceneEvent_GetFlag,
                                       (u32) &SceneEvent_GetArg,
                                       (u32) &UnitMotionEvent_IsFinished,
                                       (u32) &UnitMotionEvent_Update,
                                       (u32) &UnitMotionEvent_Draw,
                                       0x00000000,
                                       0x00000000};
u32 gUnitMotionDataClassVtable[27]  = {(u32) &UnitMotionDataClass_GetName,
                                       (u32) &UnitMotionDataClass_CreateInstance,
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
