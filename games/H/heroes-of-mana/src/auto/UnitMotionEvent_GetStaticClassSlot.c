#include "m2c.h"

extern M2C_UNK gUnitMotionEventClass;

s32 *UnitMotionEvent_GetStaticClassSlot(void) {
    return &gUnitMotionEventClass;
}
