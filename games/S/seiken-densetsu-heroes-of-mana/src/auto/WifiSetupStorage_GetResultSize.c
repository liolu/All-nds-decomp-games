#include "m2c.h"

s32 WifiSetupStorage_GetResultSize(void *storage) {
    return M2C_FIELD(storage, s32 *, 0x24);
}
