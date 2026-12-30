/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 UnitMotionData_TouchStatic[];
extern u8 UnitMotionData_CreateEvent[];
extern u8 UnitMotionData_Load[];
extern u8 UnitMotionData_Destruct[];
extern u8 UnitMotionData_DeleteDtor[];
extern u8 UnitMotionDataClass_CreateInstance[];
extern u8 UnitMotionDataClass_GetName[];

u32 gUnitMotionDataClassVtable[4] = {(u32) &UnitMotionDataClass_GetName, (u32) &UnitMotionDataClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gUnitMotionEventDataVtable[9] = {(u32) &UnitMotionData_Destruct,
                                     (u32) &UnitMotionData_DeleteDtor,
                                     (u32) &UnitMotionData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &UnitMotionData_Load,
                                     (u32) &UnitMotionData_CreateEvent,
                                     0x00000000,
                                     0x00000000};
