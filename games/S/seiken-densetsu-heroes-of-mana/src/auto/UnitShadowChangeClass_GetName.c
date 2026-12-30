#include "m2c.h"

extern M2C_UNK sUnitShadowChangeClassName;

s32 *UnitShadowChangeClass_GetName(void) {
    return &sUnitShadowChangeClassName;
}
