/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_FillStatus(s32 *);
extern s32 (*data_ov123_020e30ac)(s32 *);

void WifiSetup_NotifyState(void) {
    u8 status[8];

    WifiSetup_FillStatus((void *) status);
    data_ov123_020e30ac((void *) status);
}
