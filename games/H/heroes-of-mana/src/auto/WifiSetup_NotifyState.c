/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK WifiSetup_FillStatus(M2C_UNK *);             /* extern */
extern M2C_UNK (*data_ov123_020e30ac)(M2C_UNK *);

void WifiSetup_NotifyState(void) {
    u8 sp0[8];

    WifiSetup_FillStatus((void *) sp0);
    data_ov123_020e30ac((void *) sp0);
}
