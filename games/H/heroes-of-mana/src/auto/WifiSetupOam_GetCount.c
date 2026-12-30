#include "m2c.h"

u8 WifiSetupOam_GetCount(void *block) {
    return M2C_FIELD(block, u8 *, 0xC);
}
