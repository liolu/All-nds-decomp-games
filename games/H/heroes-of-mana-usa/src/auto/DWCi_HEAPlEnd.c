/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK NNS_FndDestroyExpHeap(s32);                         /* extern */
extern s32 data_ov123_020e4708;

void DWCi_HEAPlEnd(void) {
    NNS_FndDestroyExpHeap(data_ov123_020e4708);
    data_ov123_020e4708 = 0;
}
