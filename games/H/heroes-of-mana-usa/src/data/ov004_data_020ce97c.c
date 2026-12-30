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
extern u8 ObjMotionEventData_TouchStatic[];
extern u8 ObjMotionEventData_CreateEvent[];
extern u8 ObjMotionEventData_Load[];
extern u8 AxisSource_Destruct[];
extern u8 AxisSource_Load[];
extern u8 AxisSource_DeleteDtor[];
extern u8 ObjMotionEventData_Destruct[];
extern u8 ObjMotionEventData_DeleteDtor[];
extern u8 NceMotionEventClass_CreateInstance[];
extern u8 NceMotionEventClass_GetName[];

u32 gAxisSourceVtable[8]           = {(u32) &AxisSource_Destruct,
                                      (u32) &AxisSource_DeleteDtor,
                                      (u32) &SharedPtrCtrl_GetZero,
                                      (u32) &SharedPtrCtrl_DisposeNoop,
                                      (u32) &SharedPtrCtrl_GetDeleterNull,
                                      (u32) &AxisSource_Load,
                                      0x00000000,
                                      0x00000000};
u32 gObjMotionEventDataVtable[9]   = {(u32) &ObjMotionEventData_Destruct,
                                      (u32) &ObjMotionEventData_DeleteDtor,
                                      (u32) &ObjMotionEventData_TouchStatic,
                                      (u32) &SharedPtrCtrl_DisposeNoop,
                                      (u32) &SharedPtrCtrl_GetDeleterNull,
                                      (u32) &ObjMotionEventData_Load,
                                      (u32) &ObjMotionEventData_CreateEvent,
                                      0x00000000,
                                      0x00000000};
u32 gNceMotionEventClassVtable[20] = {(u32) &NceMotionEventClass_GetName,
                                      (u32) &NceMotionEventClass_CreateInstance,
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
