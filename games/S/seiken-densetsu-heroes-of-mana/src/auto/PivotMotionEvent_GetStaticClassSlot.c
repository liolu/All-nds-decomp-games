#include "m2c.h"

extern M2C_UNK gPivotMotionEventClass;

s32 *PivotMotionEvent_GetStaticClassSlot(void) {
    return &gPivotMotionEventClass;
}
