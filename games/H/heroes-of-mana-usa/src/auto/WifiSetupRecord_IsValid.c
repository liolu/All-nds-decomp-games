#include "m2c.h"

s32 WifiSetupRecord_IsValid(void *record) {
    if (M2C_FIELD(record, s32 *, 8) == 1) {
        return 1;
    }
    return 0;
}
