#include "m2c.h"

M2C_UNK WifiSetupRequest_Cancel();                      /* extern */

s32 WifiSetupStorage_Disconnect(void *arg0) {
    WifiSetupRequest_Cancel();
    M2C_FIELD(arg0, s8 *, 4) = 0;
    return 1;
}
