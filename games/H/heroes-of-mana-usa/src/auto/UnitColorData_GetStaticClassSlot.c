#include "m2c.h"

extern M2C_UNK gUnitColorDataClass;

s32 *UnitColorData_GetStaticClassSlot(void) {
    return &gUnitColorDataClass;
}
