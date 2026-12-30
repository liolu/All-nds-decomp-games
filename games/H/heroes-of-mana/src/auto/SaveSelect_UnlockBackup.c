#include "m2c.h"
#include "ov114_state.h"

s32 CARD_UnlockBackup(u16);
s32 OS_ReleaseLockID(u16);
extern SaveSelectBackup sSaveSelectBackup;

void SaveSelect_UnlockBackup(void) {
    CARD_UnlockBackup((u16) sSaveSelectBackup.lockId);
    OS_ReleaseLockID((u16) sSaveSelectBackup.lockId);
}
