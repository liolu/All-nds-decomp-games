/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_Sleep(s32);                         /* extern */
M2C_UNK SOC_Cleanup();                      /* extern */
s32 WifiSetupLink_PopEvent();                          /* extern */
s32 WifiSetupLink_StartDisconnect();                          /* extern */
extern s32 data_ov123_020e3050;
extern s32 data_ov123_020e3054;

void WifiSetupLink_DisconnectAp(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (data_ov123_020e3050 != 0) {
        if (WifiSetupLink_StartDisconnect() != 0) {
            do {
                OS_Sleep(0xA);
                var_r0 = WifiSetupLink_PopEvent();
                if (var_r0 != 0) {
                    do {
                        switch (var_r0) {           /* irregular */
                            case 4:
                            case 5:
                                break;
                            case 14:
                                var_r5 = 0;
                                break;
                            default:
                                var_r5 = 0;
                                break;
                        }
                        var_r0 = WifiSetupLink_PopEvent();
                    } while (var_r0 != 0);
                }
            } while (var_r5 != 0);
        }
        data_ov123_020e3050 = 0;
    }
    if (data_ov123_020e3054 != 0) {
        data_ov123_020e3054 = 0;
        SOC_Cleanup();
    }
}
