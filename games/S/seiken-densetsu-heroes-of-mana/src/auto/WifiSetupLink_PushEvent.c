/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 data_ov123_020de558;
extern s32 data_ov123_020de55c;
extern s32 data_ov123_020de58c[];

void WifiSetupLink_PushEvent(s32 arg0) {
    s32 temp_r4;
    s32 cur;

    cur     = data_ov123_020de55c;
    temp_r4 = data_ov123_020de558 + 1;
    if ((temp_r4 != cur) && (data_ov123_020de558 != (cur + 3))) {
        data_ov123_020de58c[data_ov123_020de558] = arg0;
        data_ov123_020de558                      = temp_r4;
        if (temp_r4 >= 4) {
            data_ov123_020de558 = 0;
        }
    }
}
