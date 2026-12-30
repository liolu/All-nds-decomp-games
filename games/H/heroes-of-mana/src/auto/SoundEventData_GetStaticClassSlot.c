#include "m2c.h"

extern M2C_UNK gSoundEventDataClass;

s32 *SoundEventData_GetStaticClassSlot(void) {
    return &gSoundEventDataClass;
}
