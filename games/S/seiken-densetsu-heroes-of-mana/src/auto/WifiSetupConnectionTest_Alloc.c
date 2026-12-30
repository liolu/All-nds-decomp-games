#include "m2c.h"

M2C_UNK WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupConnectionTest_Alloc(void *arg0, M2C_UNK arg1) {
    WifiSetupHeap_AllocZeroed(arg1, 0x20);
}
