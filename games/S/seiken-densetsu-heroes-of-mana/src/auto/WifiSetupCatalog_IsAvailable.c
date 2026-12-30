#include "m2c.h"

u8 WifiSetupCatalog_IsAvailable(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1b3c);
}
