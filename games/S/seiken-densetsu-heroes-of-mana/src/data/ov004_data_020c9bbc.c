/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 NceAnimData_TouchStatic[];
extern u8 NceAnimData_Load[];
extern u8 NceAnimData_DeleteDtor[];
extern u8 NceAnimData_Destruct[];
extern u8 NceAnimDataClass_CreateInstance[];
extern u8 NceAnimDataClass_GetName[];

u32 gNceAnimDataClassVtable[4] = {(u32) &NceAnimDataClass_GetName, (u32) &NceAnimDataClass_CreateInstance, 0x00000000,
                                  0x00000000};
u32 gNceAnimDataVtable[8]      = {(u32) &NceAnimData_Destruct,
                                  (u32) &NceAnimData_DeleteDtor,
                                  (u32) &NceAnimData_TouchStatic,
                                  (u32) &SharedPtrCtrl_DisposeNoop,
                                  (u32) &SharedPtrCtrl_GetDeleterNull,
                                  (u32) &NceAnimData_Load,
                                  0x00000000,
                                  0x00000000};
