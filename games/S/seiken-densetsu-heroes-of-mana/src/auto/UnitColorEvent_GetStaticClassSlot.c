#include "m2c.h"

extern M2C_UNK gUnitColorEventClass;

s32 *UnitColorEvent_GetStaticClassSlot(void) {
    return &gUnitColorEventClass;
}
