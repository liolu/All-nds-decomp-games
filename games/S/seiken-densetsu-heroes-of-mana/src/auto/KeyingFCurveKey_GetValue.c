#include "m2c.h"

void KeyingFCurveKey_GetValue(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 8);
}
