/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 NceMotionEventData_TouchStatic[];
extern u8 NceMotionEventData_CreateEvent[];
extern u8 NceMotionEventData_Load[];
extern u8 NceMotionEventData_Destruct[];
extern u8 NceMotionEventData_DeleteDtor[];
extern u8 NceMotionEventDataClass_CreateInstance[];
extern u8 NceMotionEventDataClass_GetName[];

u32 gNceMotionEventDataClassVtable[4] = {(u32) &NceMotionEventDataClass_GetName, (u32) &NceMotionEventDataClass_CreateInstance,
                                         0x00000000, 0x00000000};
u32 gNceMotionEventDataVtable[9]      = {(u32) &NceMotionEventData_Destruct,
                                         (u32) &NceMotionEventData_DeleteDtor,
                                         (u32) &NceMotionEventData_TouchStatic,
                                         (u32) &SharedPtrCtrl_DisposeNoop,
                                         (u32) &SharedPtrCtrl_GetDeleterNull,
                                         (u32) &NceMotionEventData_Load,
                                         (u32) &NceMotionEventData_CreateEvent,
                                         0x00000000,
                                         0x00000000};
