#include "m2c.h"

u8 WifiSetupOam_GetCount(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xC);
}
