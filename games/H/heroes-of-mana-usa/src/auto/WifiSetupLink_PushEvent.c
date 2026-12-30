/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 data_ov123_020e3078;
extern s32 data_ov123_020e307c;
extern s32 data_ov123_020e30ac[];

void WifiSetupLink_PushEvent(s32 arg0) {
    s32 temp_r4;
    s32 cur;

    cur     = data_ov123_020e307c;
    temp_r4 = data_ov123_020e3078 + 1;
    if ((temp_r4 != cur) && (data_ov123_020e3078 != (cur + 3))) {
        data_ov123_020e30ac[data_ov123_020e3078] = arg0;
        data_ov123_020e3078                      = temp_r4;
        if (temp_r4 >= 4) {
            data_ov123_020e3078 = 0;
        }
    }
}
