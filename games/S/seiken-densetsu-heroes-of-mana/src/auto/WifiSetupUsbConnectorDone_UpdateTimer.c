/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern u8 data_ov123_020dfb70;
extern M2C_UNK WifiSetupUsbConnectorDone_FadeOut;

void WifiSetupUsbConnectorDone_UpdateTimer(void) {
    data_ov123_020dfb70 += 1;
    if ((u32) data_ov123_020dfb70 < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorDone_FadeOut);
}
