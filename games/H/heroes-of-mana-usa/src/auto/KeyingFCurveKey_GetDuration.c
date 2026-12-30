#include "m2c.h"

s32 KeyingFCurveKey_GetDuration(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}
