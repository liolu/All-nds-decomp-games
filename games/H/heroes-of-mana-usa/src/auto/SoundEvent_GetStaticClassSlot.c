#include "m2c.h"

extern M2C_UNK gSoundEventClass;

s32 *SoundEvent_GetStaticClassSlot(void) {
    return &gSoundEventClass;
}
