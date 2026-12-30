/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 UnitColorData_TouchStatic[];
extern u8 UnitColorData_CreateEvent[];
extern u8 UnitColorData_Load[];
extern u8 UnitColorData_Destruct[];
extern u8 UnitColorData_DeleteDtor[];
extern u8 UnitColorDataClass_CreateInstance[];
extern u8 UnitColorDataClass_GetName[];

u32 gUnitColorDataClassVtable[4] = {(u32) &UnitColorDataClass_GetName, (u32) &UnitColorDataClass_CreateInstance, 0x00000000,
                                    0x00000000};
u32 gUnitColorEventDataVtable[9] = {(u32) &UnitColorData_Destruct,
                                    (u32) &UnitColorData_DeleteDtor,
                                    (u32) &UnitColorData_TouchStatic,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    (u32) &UnitColorData_Load,
                                    (u32) &UnitColorData_CreateEvent,
                                    0x00000000,
                                    0x00000000};
