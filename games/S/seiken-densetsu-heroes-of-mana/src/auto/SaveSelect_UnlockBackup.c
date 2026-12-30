#include "m2c.h"

M2C_UNK CARD_UnlockBackup(u16);                     /* extern */
M2C_UNK OS_ReleaseLockID(u16);                         /* extern */
extern M2C_UNK data_ov114_020e1720;

void SaveSelect_UnlockBackup(void) {
    CARD_UnlockBackup((u16) M2C_FIELD(&data_ov114_020e1720, s32 *, 4));
    OS_ReleaseLockID((u16) M2C_FIELD(&data_ov114_020e1720, s32 *, 4));
}
