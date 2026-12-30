#include "m2c.h"

u16 WifiSetupOffer_GetId(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x10);
}
