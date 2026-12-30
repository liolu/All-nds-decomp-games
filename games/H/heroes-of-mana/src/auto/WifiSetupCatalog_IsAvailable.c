#include "m2c.h"

u8 WifiSetupCatalog_IsAvailable(void *self) {
    return M2C_FIELD(self, u8 *, 0x4D3C);
}
