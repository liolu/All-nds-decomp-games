#include "m2c.h"

s32 KeyingColorCurvePlayer_GetFrame(void *self) {
    return M2C_FIELD(self, s32 *, 8);
}
