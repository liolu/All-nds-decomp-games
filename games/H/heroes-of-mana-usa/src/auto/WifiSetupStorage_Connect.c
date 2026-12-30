#include "m2c.h"

s32 WifiSetupRequest_StartSession(s32 *, s32);
extern s32 WifiSetupStorage_OnRequestDone;

s32 WifiSetupStorage_Connect(void *storage) {
    M2C_FIELD(storage, s8 *, 4) = 0;
    if (WifiSetupRequest_StartSession(&WifiSetupStorage_OnRequestDone, storage + 4) != 0) {
        return 1;
    }
    return 3;
}
