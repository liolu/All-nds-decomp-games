#include "m2c.h"

extern M2C_UNK gUnitShadowChangeEventClass;

s32 *UnitShadowChangeEvent_GetStaticClassSlot(void) {
    return &gUnitShadowChangeEventClass;
}
