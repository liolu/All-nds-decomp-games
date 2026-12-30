/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 WaitEventData_TouchStatic[];
extern u8 WaitEventData_CreateEvent[];
extern u8 WaitEventData_Load[];
extern u8 WaitEventData_Destruct[];
extern u8 WaitEventData_DeleteDtor[];
extern u8 WaitEventDataClass_CreateInstance[];
extern u8 WaitEventDataClass_GetName[];

u32 gWaitEventDataClassVtable[4] = {(u32) &WaitEventDataClass_GetName, (u32) &WaitEventDataClass_CreateInstance, 0x00000000,
                                    0x00000000};
u32 gWaitEventDataVtable[9]      = {(u32) &WaitEventData_Destruct,
                                    (u32) &WaitEventData_DeleteDtor,
                                    (u32) &WaitEventData_TouchStatic,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    (u32) &WaitEventData_Load,
                                    (u32) &WaitEventData_CreateEvent,
                                    0x00000000,
                                    0x00000000};
