#include "m2c.h"

s32 WifiSetupCatalog_GetFilteredCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1b50);
}
