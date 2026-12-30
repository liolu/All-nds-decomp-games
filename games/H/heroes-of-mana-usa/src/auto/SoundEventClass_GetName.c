#include "m2c.h"

extern M2C_UNK sSoundEventClassName;

s32 *SoundEventClass_GetName(void) {
    return &sSoundEventClassName;
}
