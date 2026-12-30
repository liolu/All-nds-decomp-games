#include "m2c.h"

s32 CARDi_TryWaitAsync();

void CARD_WaitBackupAsync(void) {
    CARDi_TryWaitAsync();
}
