#include "m2c.h"

s32 SoundEventData_GetPlayCount(s32);

s32 SoundEvent_IsFinished(void *self) {
    if ((s32) M2C_FIELD(self, s32 *, 0x18) >= SoundEventData_GetPlayCount(M2C_FIELD(self, s32 *, 0x14))) {
        return 1;
    }
    return 0;
}
