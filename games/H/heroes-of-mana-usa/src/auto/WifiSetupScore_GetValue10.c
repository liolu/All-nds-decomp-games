#include "m2c.h"

s32 WifiSetupScore_GetValue10(void *score) {
    return M2C_FIELD(score, s32 *, 0x10);
}
