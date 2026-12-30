/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SoundEventData_TouchStatic[];
extern u8 SoundEventData_CreateEvent[];
extern u8 SoundEventData_Load[];
extern u8 SoundEventData_Destruct[];
extern u8 SoundEventData_DeleteDtor[];
extern u8 SoundEventDataClass_CreateInstance[];
extern u8 SoundEventDataClass_GetName[];

u32 gSoundEventDataClassVtable[4] = {(u32) &SoundEventDataClass_GetName, (u32) &SoundEventDataClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gSoundEventDataVtable[9]      = {(u32) &SoundEventData_Destruct,
                                     (u32) &SoundEventData_DeleteDtor,
                                     (u32) &SoundEventData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SoundEventData_Load,
                                     (u32) &SoundEventData_CreateEvent,
                                     0x00000000,
                                     0x00000000};
