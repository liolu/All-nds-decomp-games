#include "m2c.h"

extern M2C_UNK sUnitMotionEventClassName;

s32 *UnitMotionEventClass_GetName(void) {
    return &sUnitMotionEventClassName;
}
