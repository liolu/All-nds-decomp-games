#include "m2c.h"
#include "ov122_state.h"

extern s32 CARD_GetBackupTotalSize(void);
extern s32 CARD_GetCurrentBackupType(void);
extern s32 CARD_IdentifyBackup(s32);
extern void CARD_Init(void);
extern s32 CARD_IsEnabled(void);
extern void CARD_LockBackup(u16);
extern void CARD_UnlockBackup(u16);
extern s32 OS_GetLockID(void);
extern void OS_ReleaseLockID(u16);
extern void CARD_Enable(s32);

s32 Wifi_InitBackup(void) {
    CARD_Init();
    sWifiBackup.unk_0  = 0;
    sWifiBackup.lockId = OS_GetLockID();
    if (sWifiBackup.lockId == -3) {
        return 0;
    }
    if (CARD_IsEnabled() == 0) {
        CARD_Enable(1);
    }
    CARD_LockBackup((u16) sWifiBackup.lockId);
    if (CARD_IdentifyBackup(0x1202) == 0) {
        CARD_UnlockBackup((u16) sWifiBackup.lockId);
        OS_ReleaseLockID((u16) sWifiBackup.lockId);
        return 0;
    }
    if ((u8) CARD_GetCurrentBackupType() != 2) {
        CARD_UnlockBackup((u16) sWifiBackup.lockId);
        OS_ReleaseLockID((u16) sWifiBackup.lockId);
        return 0;
    }
    sWifiBackup.unk_0 = CARD_GetBackupTotalSize();
    return 1;
}
