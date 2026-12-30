#include "m2c.h"
#include "ov115_state.h"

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

s32 Option_LockBackup(void) {
    CARD_Init();
    sOptionBackup.size = 0;
    sOptionBackup.lock = OS_GetLockID();
    if (sOptionBackup.lock == -3) {
        OS_Terminate();
        return 0;
    }
    if (CARD_IsEnabled() == 0) {
        CARD_Enable(1);
    }
    CARD_LockBackup(sOptionBackup.lock);
    if (CARD_IdentifyBackup(0x1202) == 0) {
        CARD_UnlockBackup(sOptionBackup.lock);
        OS_ReleaseLockID(sOptionBackup.lock);
        return 0;
    }
    if ((CARD_GetCurrentBackupType() & 0xFF) != 2) {
        CARD_UnlockBackup(sOptionBackup.lock);
        OS_ReleaseLockID(sOptionBackup.lock);
        return 0;
    }
    sOptionBackup.size = CARD_GetBackupTotalSize();
    return 1;
}
