/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern u8 data_ov123_020e4604;
extern M2C_UNK WifiSetupTransferCancelled_FadeOut;

void WifiSetupTransferCancelled_UpdateTimer(void) {
    data_ov123_020e4604 += 1;
    if ((u32) data_ov123_020e4604 < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_FadeOut);
}
