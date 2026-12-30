#include "m2c.h"

s32 WifiSetupStorage_GetResultSize(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}
