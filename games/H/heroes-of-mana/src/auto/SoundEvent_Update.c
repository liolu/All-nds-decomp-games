#include "m2c.h"
s32 SoundEventData_GetSoundNo(s32);
void Ring_SoundEffect(s32);
s32 SoundEventData_GetInterval(s32);
void SoundEvent_Update(u8 *arg0) {
    s32 t;
    s32 n;
    n                      = *(s32 *) (arg0 + 0x1C) + 1;
    *(s32 *) (arg0 + 0x1C) = n;
    t                      = *(s32 *) (arg0 + 0x14);
    if (n == 0) {
        Ring_SoundEffect(SoundEventData_GetSoundNo(t));
        *(s32 *) (arg0 + 0x18) = *(s32 *) (arg0 + 0x18) + 1;
        return;
    }
    if (*(s32 *) (arg0 + 0x1C) == SoundEventData_GetInterval(t)) {
        *(s32 *) (arg0 + 0x1C) = -1;
    }
}
