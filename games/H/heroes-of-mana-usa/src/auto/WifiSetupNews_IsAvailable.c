#include "m2c.h"

u8 WifiSetupNews_IsAvailable(void *self) {
    return M2C_FIELD(self, u8 *, 0xC);
}
