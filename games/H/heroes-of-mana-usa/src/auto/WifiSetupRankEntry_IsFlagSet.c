#include "m2c.h"

s32 WifiSetupRankEntry_IsFlagSet(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 1) {
        return 1;
    }
    return 0;
}
