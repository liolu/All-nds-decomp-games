#include "m2c.h"

s32 KeyingMotionPlayer_GetFrame(void *self) {
    return M2C_FIELD(self, s32 *, 8);
}
