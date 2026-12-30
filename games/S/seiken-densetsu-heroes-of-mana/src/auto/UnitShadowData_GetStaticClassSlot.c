#include "m2c.h"

extern M2C_UNK gUnitShadowDataClass;

s32 *UnitShadowData_GetStaticClassSlot(void) {
    return &gUnitShadowDataClass;
}
