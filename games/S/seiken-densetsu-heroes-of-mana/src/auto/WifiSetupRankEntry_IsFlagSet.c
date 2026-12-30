#include "m2c.h"

s32 WifiSetupRankEntry_IsFlagSet(void *entry) {
    if (M2C_FIELD(entry, s32 *, 0x10) == 1) {
        return 1;
    }
    return 0;
}
