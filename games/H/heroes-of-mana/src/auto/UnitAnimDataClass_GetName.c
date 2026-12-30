#include "m2c.h"

extern M2C_UNK sUnitAnimDataClassName;

s32 *UnitAnimDataClass_GetName(void) {
    return &sUnitAnimDataClassName;
}
