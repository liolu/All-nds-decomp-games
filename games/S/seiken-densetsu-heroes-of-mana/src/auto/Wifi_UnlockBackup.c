#include "m2c.h"
#include "ov122_state.h"

s32 CARD_UnlockBackup(u16);
s32 OS_ReleaseLockID(u16);

void Wifi_UnlockBackup(void) {
    CARD_UnlockBackup((u16) sWifiBackup.lockId);
    OS_ReleaseLockID((u16) sWifiBackup.lockId);
}
