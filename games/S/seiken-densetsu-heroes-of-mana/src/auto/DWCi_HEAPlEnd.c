/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK NNS_FndDestroyExpHeap(s32);                         /* extern */
extern s32 data_ov123_020dfbe8;

void DWCi_HEAPlEnd(void) {
    NNS_FndDestroyExpHeap(data_ov123_020dfbe8);
    data_ov123_020dfbe8 = 0;
}
