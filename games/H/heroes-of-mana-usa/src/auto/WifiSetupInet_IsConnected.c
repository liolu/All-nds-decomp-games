#include "m2c.h"

u8 WifiSetupInet_IsConnected(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x10);
}
