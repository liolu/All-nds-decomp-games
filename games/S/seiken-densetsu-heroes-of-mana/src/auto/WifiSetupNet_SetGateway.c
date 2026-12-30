/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WifiSetup_ParseIpDigits(s32, s32);
extern s32 sNetData;

void WifiSetupNet_SetGateway(s32 text) {
    WifiSetup_ParseIpDigits(text, sNetData + 0x4C4);
}
