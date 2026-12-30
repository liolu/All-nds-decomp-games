#include "m2c.h"

M2C_UNK WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK WifiSetupTransfer_CancelTask;

void WifiSetupTransfer_Cancel(void) {
    WifiSetupTask_Create(0, &WifiSetupTransfer_CancelTask, 0, 0x78);
}
