/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 PivotMotionEventData_TouchStatic[];
extern u8 PivotMotionEventData_CreateEvent[];
extern u8 PivotMotionEventData_Load[];
extern u8 PivotMotionEventData_Destruct[];
extern u8 PivotMotionEventData_DeleteDtor[];
extern u8 PivotMotionEventDataClass_CreateInstance[];
extern u8 PivotMotionEventDataClass_GetName[];

u32 gPivotMotionEventDataClassVtable[4] = {(u32) &PivotMotionEventDataClass_GetName,
                                           (u32) &PivotMotionEventDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gPivotMotionEventDataVtable[9]      = {(u32) &PivotMotionEventData_Destruct,
                                           (u32) &PivotMotionEventData_DeleteDtor,
                                           (u32) &PivotMotionEventData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &PivotMotionEventData_Load,
                                           (u32) &PivotMotionEventData_CreateEvent,
                                           0x00000000,
                                           0x00000000};
