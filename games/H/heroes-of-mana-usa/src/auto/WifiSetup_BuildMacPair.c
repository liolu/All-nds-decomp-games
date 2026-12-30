/* compiler: 1.2/base -thumb */
#include "ov123_network.h"

s32 WifiSetup_BuildMacPair(u8 *packet, SockAddr *remote) {
    u8 peerMac[6];
    u8 localMac[6];
    char localText[32];
    char peerText[32];

    __memcpy(packet + 12, data_ov123_020dd618, 4);
    __memcpy(peerMac, data_ov123_020e309c, 6);
    peerMac[0] &= 0xFD;
    WifiSetup_GetOwnMacAddress(localMac);
    __memcpy(data_ov123_020e3094, localMac, 6);
    if (memcmp(peerMac, localMac, 6) <= 0) {
        __memcpy(packet, localMac, 6);
        __memcpy(packet + 6, peerMac, 6);
    } else {
        __memcpy(packet, peerMac, 6);
        __memcpy(packet + 6, localMac, 6);
    }
    if (data_ov123_020dd554 != 0) {
        WifiSetup_FormatMacAddress(localText, localMac);
        WifiSetup_FormatMacAddress(peerText, peerMac);
    }
    return 1;
}
