#include "m2c.h"

M2C_UNK WifiSetupServer_ShutdownThunk();                      /* extern */

s32 WifiSetupLogin_Logout(void *arg0) {
    WifiSetupServer_ShutdownThunk();
    M2C_FIELD(arg0, s8 *, 0xEB0) = 0;
    return 1;
}
