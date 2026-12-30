#include "m2c.h"

extern M2C_UNK sPivotMotionEventClassName;

s32 *PivotMotionEventClass_GetName(void) {
    return &sPivotMotionEventClassName;
}
