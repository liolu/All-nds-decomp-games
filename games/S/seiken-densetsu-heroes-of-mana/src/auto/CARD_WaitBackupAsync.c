#include "m2c.h"

M2C_UNK CARDi_TryWaitAsync();

void CARD_WaitBackupAsync(void) {
    CARDi_TryWaitAsync();
}
