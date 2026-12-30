#include "m2c.h"

u16 WifiSetupOffer_GetId(void *self) {
    return M2C_FIELD(self, u16 *, 0x10);
}
