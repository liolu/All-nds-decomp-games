#include "m2c.h"

extern M2C_UNK gUnitAnimChangeEventClass;

s32 *UnitAnimChangeEvent_GetStaticClassSlot(void) {
    return &gUnitAnimChangeEventClass;
}
