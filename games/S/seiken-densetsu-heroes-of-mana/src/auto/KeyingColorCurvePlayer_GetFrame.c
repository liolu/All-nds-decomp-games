#include "m2c.h"

s32 KeyingColorCurvePlayer_GetFrame(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
