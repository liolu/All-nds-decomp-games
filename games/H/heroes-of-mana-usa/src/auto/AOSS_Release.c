/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK AOSS_Free();                      /* extern */
extern s32 data_ov123_020e2084;
extern s32 data_ov123_020e208c;

void AOSS_Release(void) {
    if (data_ov123_020e208c != 0) {
        AOSS_Free();
        data_ov123_020e208c = 0;
    }
    if (data_ov123_020e2084 != 0) {
        AOSS_Free();
        data_ov123_020e2084 = 0;
    }
}
