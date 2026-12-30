/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 SoundEvent_TouchStatic[];
extern u8 SoundEvent_Destruct[];
extern u8 SoundEvent_DeleteDtor[];
extern u8 SoundEvent_IsFinished[];
extern u8 SoundEvent_Update[];
extern u8 SoundEvent_Draw[];
extern u8 SoundEventClass_CreateInstance[];
extern u8 SoundEventClass_GetName[];

u32 gSoundEventClassVtable[4] = {(u32) &SoundEventClass_GetName, (u32) &SoundEventClass_CreateInstance, 0x00000000,
                                 0x00000000};
u32 gSoundEventVtable[14]     = {(u32) &SoundEvent_Destruct,
                                 (u32) &SoundEvent_DeleteDtor,
                                 (u32) &SoundEvent_TouchStatic,
                                 (u32) &SharedPtrCtrl_DisposeNoop,
                                 (u32) &SharedPtrCtrl_GetDeleterNull,
                                 (u32) &SceneEvent_GetType,
                                 (u32) &SceneEvent_GetId,
                                 (u32) &SceneEvent_GetFlag,
                                 (u32) &SceneEvent_GetArg,
                                 (u32) &SoundEvent_IsFinished,
                                 (u32) &SoundEvent_Update,
                                 (u32) &SoundEvent_Draw,
                                 0x00000000,
                                 0x00000000};
