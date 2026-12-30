#include "m2c.h"

s32 WifiSetupRequest_QuerySlot(s32, s32 *, void *);
extern s32 WifiSetupStorage_OnRequestDone;

s32 WifiSetupStorage_QuerySlot(void *storage, s32 slot) {
    M2C_FIELD(storage, s8 *, 0x18)  = 0;
    M2C_FIELD(storage, s32 *, 0x1C) = 0;
    if (WifiSetupRequest_QuerySlot(slot, &WifiSetupStorage_OnRequestDone, storage + 0x18) != 0) {
        return 1;
    }
    return 3;
}
