/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 ObjMotionEventData_TouchStatic[];
extern u8 ObjMotionEventData_CreateEvent[];
extern u8 ObjMotionEventData_Load[];
extern u8 AxisSource_Destruct[];
extern u8 AxisSource_Load[];
extern u8 AxisSource_DeleteDtor[];
extern u8 ObjMotionEventData_Destruct[];
extern u8 ObjMotionEventData_DeleteDtor[];
extern u8 ObjMotionEventDataClass_CreateInstance[];
extern u8 ObjMotionEventDataClass_GetName[];

u32 data_ov004_020c9f04[4]       = {(u32) &ObjMotionEventDataClass_GetName, (u32) &ObjMotionEventDataClass_CreateInstance,
                                    0x00000000, 0x00000000};
u32 gAxisSourceVtable[8]         = {(u32) &AxisSource_Destruct,
                                    (u32) &AxisSource_DeleteDtor,
                                    (u32) &SharedPtrCtrl_GetZero,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    (u32) &AxisSource_Load,
                                    0x00000000,
                                    0x00000000};
u32 gObjMotionEventDataVtable[9] = {(u32) &ObjMotionEventData_Destruct,
                                    (u32) &ObjMotionEventData_DeleteDtor,
                                    (u32) &ObjMotionEventData_TouchStatic,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    (u32) &ObjMotionEventData_Load,
                                    (u32) &ObjMotionEventData_CreateEvent,
                                    0x00000000,
                                    0x00000000};
