#include "m2c.h"

extern M2C_UNK gUnitAnimDataClass;

s32 *UnitAnimData_GetStaticClassSlot(void) {
    return &gUnitAnimDataClass;
}
