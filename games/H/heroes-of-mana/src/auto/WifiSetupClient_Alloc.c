#include "m2c.h"

M2C_UNK WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupClient_Alloc(M2C_UNK arg0) {
    WifiSetupHeap_AllocZeroed(arg0, 0x20);
}
