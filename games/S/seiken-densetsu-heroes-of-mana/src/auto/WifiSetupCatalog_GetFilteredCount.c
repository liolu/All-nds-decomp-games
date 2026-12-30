#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupCatalog_GetFilteredCount(WifiSetupCatalog *self) {
    return M2C_FIELD(self, s32 *, 0x1b50);
}