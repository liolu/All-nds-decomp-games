#include "m2c.h"
#include "ov114_state.h"

extern SaveSelectBackup sSaveSelectBackup;
void CARD_Init(void);
s32 OS_GetLockID(void);
void OS_Terminate(void);
s32 CARD_IsEnabled(void);
void CARD_Enable(s32);
void CARD_LockBackup(u16);
s32 CARD_IdentifyBackup(s32);
void CARD_UnlockBackup(u16);
s32 CARD_GetCurrentBackupType(void);
s32 CARD_GetBackupTotalSize(void);
void OS_ReleaseLockID(u16);

s32 SaveSelect_LockBackup(void) {
    CARD_Init();
    sSaveSelectBackup.backupSize = 0;
    sSaveSelectBackup.lockId     = OS_GetLockID();
    if (sSaveSelectBackup.lockId == -3) {
        OS_Terminate();
        return 0;
    }
    if (CARD_IsEnabled() == 0) {
        CARD_Enable(1);
    }
    CARD_LockBackup(sSaveSelectBackup.lockId);
    if (CARD_IdentifyBackup(0x1202) == 0) {
        CARD_UnlockBackup(sSaveSelectBackup.lockId);
        OS_ReleaseLockID(sSaveSelectBackup.lockId);
        return 0;
    }
    if ((CARD_GetCurrentBackupType() & 0xFF) != 2) {
        CARD_UnlockBackup(sSaveSelectBackup.lockId);
        OS_ReleaseLockID(sSaveSelectBackup.lockId);
        return 0;
    }
    sSaveSelectBackup.backupSize = CARD_GetBackupTotalSize();
    return 1;
}
