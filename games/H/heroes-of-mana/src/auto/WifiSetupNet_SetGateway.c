/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WifiSetup_ParseIpDigits(M2C_UNK, s32);          /* extern */
extern s32 data_ov123_020e46d0;

void WifiSetupNet_SetGateway(M2C_UNK arg0) {
    WifiSetup_ParseIpDigits(arg0, data_ov123_020e46d0 + 0x4C4);
}
