/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK WifiSetup_NotifyState();                      /* extern */
s32 WifiSetup_RunSession();                          /* extern */
M2C_UNK WifiSetupLink_DisconnectAp();                      /* extern */
extern s32 data_ov123_020dd55c;
extern s32 data_ov123_020e3048;
extern s32 data_ov123_020e3088;

void WifiSetup_SimpleStartThread(void) {
    s32 temp_r0;

    temp_r0             = WifiSetup_RunSession();
    data_ov123_020e3088 = temp_r0;
    WifiSetupLink_DisconnectAp();
    if (temp_r0 == 1) {
        data_ov123_020e3048 = 6;
    } else {
        data_ov123_020e3048 = 7;
    }
    data_ov123_020dd55c = -1;
    WifiSetup_NotifyState();
}
