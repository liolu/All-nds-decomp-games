#include "m2c.h"

extern M2C_UNK sUnitShadowDataClassName;

s32 *UnitShadowDataClass_GetName(void) {
    return &sUnitShadowDataClassName;
}
