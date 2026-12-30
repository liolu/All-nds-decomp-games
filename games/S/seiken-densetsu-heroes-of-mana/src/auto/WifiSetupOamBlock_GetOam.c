#include "m2c.h"

s32 WifiSetupOamBlock_GetOam(void *block, s32 index) {
    return M2C_FIELD(block, s32 *, 8) + (index * 8);
}
