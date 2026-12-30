/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 UnitShadowData_TouchStatic[];
extern u8 UnitShadowData_CreateEvent[];
extern u8 UnitShadowData_Load[];
extern u8 UnitShadowData_Destruct[];
extern u8 UnitShadowData_DeleteDtor[];
extern u8 UnitShadowDataClass_CreateInstance[];
extern u8 UnitShadowDataClass_GetName[];

u32 gUnitShadowDataClassVtable[4] = {(u32) &UnitShadowDataClass_GetName, (u32) &UnitShadowDataClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gUnitShadowChangeEventDataVtable[9] = {(u32) &UnitShadowData_Destruct,
                                           (u32) &UnitShadowData_DeleteDtor,
                                           (u32) &UnitShadowData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &UnitShadowData_Load,
                                           (u32) &UnitShadowData_CreateEvent,
                                           0x00000000,
                                           0x00000000};
