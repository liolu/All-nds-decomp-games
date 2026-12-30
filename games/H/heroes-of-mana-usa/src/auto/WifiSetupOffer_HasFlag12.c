#include "m2c.h"

s32 WifiSetupOffer_HasFlag12(void *self) {
    if (M2C_FIELD(self, u16 *, 0x12) != 0) {
        return 1;
    }
    return 0;
}
