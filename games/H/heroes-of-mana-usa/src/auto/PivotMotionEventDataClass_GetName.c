#include "m2c.h"

extern M2C_UNK sPivotMotionEventDataClassName;

s32 *PivotMotionEventDataClass_GetName(void) {
    return &sPivotMotionEventDataClassName;
}
