#include "m2c.h"
#include "ov115_state.h"

s32 CARD_UnlockBackup(u16);
s32 OS_ReleaseLockID(u16);

void Option_UnlockBackup(void) {
    CARD_UnlockBackup((u16) sOptionBackup.lock);
    OS_ReleaseLockID((u16) sOptionBackup.lock);
}
