#include "m2c.h"

s32 WifiSetupEntry_GetValue20(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}
