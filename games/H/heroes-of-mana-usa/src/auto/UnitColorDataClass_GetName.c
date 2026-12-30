#include "m2c.h"

extern M2C_UNK sUnitColorDataClassName;

s32 *UnitColorDataClass_GetName(void) {
    return &sUnitColorDataClassName;
}
