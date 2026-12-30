#include "m2c.h"

s32 WifiSetupRankEntry_GetValue0C(void *entry) {
    return M2C_FIELD(entry, s32 *, 0xC);
}
