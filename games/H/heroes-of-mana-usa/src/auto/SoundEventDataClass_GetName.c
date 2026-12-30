#include "m2c.h"

extern M2C_UNK sSoundEventDataClassName;

s32 *SoundEventDataClass_GetName(void) {
    return &sSoundEventDataClassName;
}
