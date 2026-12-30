#include "m2c.h"

s32 SoundEventData_GetPlayCount(s32);                       /* extern */

s32 SoundEvent_IsFinished(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= SoundEventData_GetPlayCount(M2C_FIELD(arg0, s32 *, 0x14))) {
        return 1;
    }
    return 0;
}
