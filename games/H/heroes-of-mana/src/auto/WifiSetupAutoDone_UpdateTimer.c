/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern u8 data_ov123_020e4680;
extern M2C_UNK WifiSetupAutoDone_FadeOut;

void WifiSetupAutoDone_UpdateTimer(void) {
    data_ov123_020e4680 += 1;
    if ((u32) data_ov123_020e4680 < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAutoDone_FadeOut);
}
