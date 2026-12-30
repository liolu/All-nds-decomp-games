#include "m2c.h"

s32 WifiSetupUser_GetValue44(void *user) {
    return M2C_FIELD(user, s32 *, 0x44);
}
