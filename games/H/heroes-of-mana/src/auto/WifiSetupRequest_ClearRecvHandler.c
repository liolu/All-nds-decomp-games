#include "m2c.h"

M2C_UNK WifiSetupSession_SetRecvHandler(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupRequest_ClearRecvHandler(void) {
    WifiSetupSession_SetRecvHandler(0, 0);
}
