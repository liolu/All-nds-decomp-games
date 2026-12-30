#include "m2c.h"

typedef struct {
    s32 size;
    s32 pad;
    s32 lock;
} S;

extern S data_ov115_020e9a20;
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
    data_ov115_020e9a20.size = 0;
    data_ov115_020e9a20.lock = OS_GetLockID();
    if (data_ov115_020e9a20.lock == -3) {
        OS_Terminate();
        return 0;
    }
    if (CARD_IsEnabled() == 0) {
        CARD_Enable(1);
    }
    CARD_LockBackup(data_ov115_020e9a20.lock);
    if (CARD_IdentifyBackup(0x1202) == 0) {
        CARD_UnlockBackup(data_ov115_020e9a20.lock);
        OS_ReleaseLockID(data_ov115_020e9a20.lock);
        return 0;
    }
    if ((CARD_GetCurrentBackupType() & 0xFF) != 2) {
        CARD_UnlockBackup(data_ov115_020e9a20.lock);
        OS_ReleaseLockID(data_ov115_020e9a20.lock);
        return 0;
    }
    data_ov115_020e9a20.size = CARD_GetBackupTotalSize();
    return 1;
}
