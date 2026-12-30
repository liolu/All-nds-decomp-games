#include "m2c.h"

M2C_UNK CARD_UnlockBackup(u16);                     /* extern */
M2C_UNK OS_ReleaseLockID(u16);                         /* extern */
extern M2C_UNK data_ov115_020e9a20;

void Option_UnlockBackup(void) {
    CARD_UnlockBackup((u16) M2C_FIELD(&data_ov115_020e9a20, s32 *, 8));
    OS_ReleaseLockID((u16) M2C_FIELD(&data_ov115_020e9a20, s32 *, 8));
}
