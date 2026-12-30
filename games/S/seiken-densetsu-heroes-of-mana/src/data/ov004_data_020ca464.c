/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 UnitAnimData_TouchStatic[];
extern u8 UnitAnimData_CreateEvent[];
extern u8 UnitAnimData_Load[];
extern u8 UnitAnimData_Destruct[];
extern u8 UnitAnimData_DeleteDtor[];
extern u8 UnitAnimDataClass_CreateInstance[];
extern u8 UnitAnimDataClass_GetName[];

u32 gUnitAnimDataClassVtable[4]       = {(u32) &UnitAnimDataClass_GetName, (u32) &UnitAnimDataClass_CreateInstance, 0x00000000,
                                         0x00000000};
u32 gUnitAnimChangeEventDataVtable[9] = {(u32) &UnitAnimData_Destruct,
                                         (u32) &UnitAnimData_DeleteDtor,
                                         (u32) &UnitAnimData_TouchStatic,
                                         (u32) &SharedPtrCtrl_DisposeNoop,
                                         (u32) &SharedPtrCtrl_GetDeleterNull,
                                         (u32) &UnitAnimData_Load,
                                         (u32) &UnitAnimData_CreateEvent,
                                         0x00000000,
                                         0x00000000};
