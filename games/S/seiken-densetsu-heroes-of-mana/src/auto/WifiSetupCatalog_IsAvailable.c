#include "m2c.h"

u8 WifiSetupCatalog_IsAvailable(void *self) {
    return M2C_FIELD(self, u8 *, 0x1b3c);
}