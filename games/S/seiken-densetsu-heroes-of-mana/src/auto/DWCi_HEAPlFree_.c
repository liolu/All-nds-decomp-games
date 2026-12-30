/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableIrqMask(M2C_UNK);                     /* extern */
M2C_UNK OS_EnableIrqMask(s32);                      /* extern */
M2C_UNK NNS_FndFreeToExpHeap(s32);                         /* extern */
extern s32 data_ov123_020dfbe8;

void DWCi_HEAPlFree_(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = OS_DisableIrqMask(1);
    if (*arg0 == 0) {
        return;
    }
    NNS_FndFreeToExpHeap(data_ov123_020dfbe8);
    OS_EnableIrqMask(temp_r4);
    *arg0 = 0;
}
