/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupPool_NewWithItems(M2C_UNK, void *, M2C_UNK);  /* extern */
void *WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);        /* extern */
extern void *data_ov123_020e45d0;

void WifiSetupText_InitBanks(void) {
    void *temp_r0;

    temp_r0                                     = WifiSetupHeap_AllocZeroed(0x64, 4);
    data_ov123_020e45d0                         = temp_r0;
    M2C_FIELD(data_ov123_020e45d0, s32 *, 0x60) = WifiSetupPool_NewWithItems(8, temp_r0, 0xC);
}
