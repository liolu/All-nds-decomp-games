#include "m2c.h"

s32 WifiSetupRequest_Cancel();

s32 WifiSetupStorage_Disconnect(void *storage) {
    WifiSetupRequest_Cancel();
    M2C_FIELD(storage, s8 *, 4) = 0;
    return 1;
}
