#include "m2c.h"

s32 EnvelopeFCurveData_GetFrameCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}
