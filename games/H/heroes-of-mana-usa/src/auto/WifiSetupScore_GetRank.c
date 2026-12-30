#include "m2c.h"

s32 WifiSetupScore_GetRank(void *score) {
    return M2C_FIELD(score, s32 *, 0xC);
}
