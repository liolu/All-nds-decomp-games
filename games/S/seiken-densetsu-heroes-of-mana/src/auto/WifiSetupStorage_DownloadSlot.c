#include "m2c.h"

s32 WifiSetupRequest_DownloadSlot(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
extern M2C_UNK WifiSetupStorage_OnRequestDone;

s32 WifiSetupStorage_DownloadSlot(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (WifiSetupRequest_DownloadSlot(arg1, arg2, arg3, &WifiSetupStorage_OnRequestDone, arg0 + 0x18) != 0) {
        return 1;
    }
    return 3;
}
