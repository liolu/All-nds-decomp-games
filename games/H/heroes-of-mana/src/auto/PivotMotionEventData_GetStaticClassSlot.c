#include "m2c.h"

extern M2C_UNK gPivotMotionEventDataClass;

s32 *PivotMotionEventData_GetStaticClassSlot(void) {
    return &gPivotMotionEventDataClass;
}
