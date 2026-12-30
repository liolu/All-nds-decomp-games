#include "m2c.h"

extern M2C_UNK sUnitMotionDataClassName;

s32 *UnitMotionDataClass_GetName(void) {
    return &sUnitMotionDataClassName;
}
