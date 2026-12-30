#include "m2c.h"

extern M2C_UNK gGEngineClass;

s32 *GEngine_GetStaticClassSlot(void) {
    return &gGEngineClass;
}
