#include "m2c.h"

void *WifiSetupHeap_AllocZeroed(s32, M2C_UNK);            /* extern */

void WifiSetupPool_New(s32 arg0) {
    void *temp_r0;

    temp_r0                      = WifiSetupHeap_AllocZeroed(((arg0 + 1) * 4) + 8, 4);
    M2C_FIELD(temp_r0, s16 *, 0) = (s16) (arg0 + 1);
    M2C_FIELD(temp_r0, s8 *, 2)  = 0;
    M2C_FIELD(temp_r0, s8 *, 3)  = 0;
}
