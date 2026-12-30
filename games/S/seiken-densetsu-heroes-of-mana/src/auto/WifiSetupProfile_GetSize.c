#include "m2c.h"

s32 WifiSetupProfile_GetSize(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x584);
}
