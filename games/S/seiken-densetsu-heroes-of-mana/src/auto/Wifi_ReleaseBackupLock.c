#include "m2c.h"

M2C_UNK CARD_UnlockBackup(u16);                     /* extern */
M2C_UNK OS_ReleaseLockID(u16);                         /* extern */
extern M2C_UNK data_ov122_020623a4;

void Wifi_ReleaseBackupLock(void) {
    CARD_UnlockBackup((u16) M2C_FIELD(&data_ov122_020623a4, s32 *, 8));
    OS_ReleaseLockID((u16) M2C_FIELD(&data_ov122_020623a4, s32 *, 8));
}
