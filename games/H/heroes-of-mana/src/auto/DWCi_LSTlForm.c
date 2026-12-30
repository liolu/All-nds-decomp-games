/* compiler: 1.2/sp3 */
#include "m2c.h"

void *WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);        /* extern */

void DWCi_LSTlForm(void) {
    void *temp_r0;

    temp_r0                        = WifiSetupHeap_AllocZeroed(0x10, 4);
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, void **, 4) = (void *) (temp_r0 + 8);
    M2C_FIELD(temp_r0, void **, 8) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
}
