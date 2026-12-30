#include "m2c.h"

void KeyingFCurveKey_GetValue(s32 *outValue, void *self) {
    *outValue = M2C_FIELD(self, s32 *, 8);
}
