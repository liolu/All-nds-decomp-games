/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK ArrayFree();                      /* extern */
extern s32 data_ov123_020e12d0;

void NNFreeNegotiateList(void) {
    if (data_ov123_020e12d0 == 0) {
        return;
    }
    ArrayFree();
    data_ov123_020e12d0 = 0;
}
