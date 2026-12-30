#include "m2c.h"
extern void SceneEvent_Construct(void *, s32, s32, s32, s32);
extern void SoundEventData_GetSoundNo(s32);
extern void Ring_SoundEffect(void);
extern u8 data_ov004_020cf4c4;
void *SoundEvent_Construct(void *a, s32 b, s32 c, s32 d, s32 e) {
    SceneEvent_Construct(a, b, c, d, e);
    *(u8 **) a                 = &data_ov004_020cf4c4;
    *(s32 *) ((u8 *) a + 0x14) = b;
    *(s32 *) ((u8 *) a + 0x18) = 0;
    *(s32 *) ((u8 *) a + 0x1C) = -1;
    SoundEventData_GetSoundNo(b);
    Ring_SoundEffect();
    return a;
}
