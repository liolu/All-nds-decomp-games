#include "m2c.h"

s32 WifiSetupRequest_StartSession(M2C_UNK *, s32);            /* extern */
extern M2C_UNK WifiSetupStorage_OnRequestDone;

s32 WifiSetupStorage_Connect(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    if (WifiSetupRequest_StartSession(&WifiSetupStorage_OnRequestDone, arg0 + 4) != 0) {
        return 1;
    }
    return 3;
}
