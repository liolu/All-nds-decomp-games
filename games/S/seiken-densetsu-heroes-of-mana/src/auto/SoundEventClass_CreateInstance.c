#include "m2c.h"

s32 **MSL_OperatorNew(s32);
extern M2C_UNK gSoundEventVtable;

void SoundEventClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x20);
    if (obj != NULL) {
        *obj = &gSoundEventVtable;
    }
}
