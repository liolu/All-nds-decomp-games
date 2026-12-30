#include "m2c.h"

u8 WifiSetupInet_IsConnected(void *self) {
    return M2C_FIELD(self, u8 *, 0x10);
}
