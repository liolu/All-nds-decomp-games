#include "m2c.h"
extern void SceneEvent_Construct(void *, s32, s32, s32, s32);
extern void SoundEventData_GetSoundNo(s32);
extern void Ring_SoundEffect(void);
extern u8 gSoundEventVtable;
void *SoundEvent_Construct(void *event, s32 data, s32 scene, s32 d, s32 e) {
    SceneEvent_Construct(event, data, scene, d, e);
    *(u8 **) event                 = &gSoundEventVtable;
    *(s32 *) ((u8 *) event + 0x14) = data;
    *(s32 *) ((u8 *) event + 0x18) = 0;
    *(s32 *) ((u8 *) event + 0x1C) = -1;
    SoundEventData_GetSoundNo(data);
    Ring_SoundEffect();
    return event;
}
