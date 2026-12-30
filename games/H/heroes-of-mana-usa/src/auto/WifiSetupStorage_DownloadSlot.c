#include "m2c.h"

s32 WifiSetupRequest_DownloadSlot(s32, s32, s32, s32 *, void *);
extern s32 WifiSetupStorage_OnRequestDone;

s32 WifiSetupStorage_DownloadSlot(void *storage, s32 slot, s32 buffer, s32 bufferSize) {
    M2C_FIELD(storage, s8 *, 0x18)  = 0;
    M2C_FIELD(storage, s32 *, 0x1C) = 0;
    if (WifiSetupRequest_DownloadSlot(slot, buffer, bufferSize, &WifiSetupStorage_OnRequestDone, storage + 0x18) != 0) {
        return 1;
    }
    return 3;
}
