/* compiler: 1.2/base -thumb */
#include "ov123_network.h"

s32 WifiSetup_BuildMacPair(u8 *packet, SockAddr *remote) {
    u8 peerMac[6];
    u8 localMac[6];
    char localText[32];
    char peerText[32];

    __memcpy(packet + 12, data_ov123_020d8eac, 4);
    __memcpy(peerMac, data_ov123_020de57c, 6);
    peerMac[0] &= 0xFD;
    WifiSetup_GetOwnMacAddress(localMac);
    __memcpy(data_ov123_020de574, localMac, 6);
    if (memcmp(peerMac, localMac, 6) <= 0) {
        __memcpy(packet, localMac, 6);
        __memcpy(packet + 6, peerMac, 6);
    } else {
        __memcpy(packet, peerMac, 6);
        __memcpy(packet + 6, localMac, 6);
    }
    if (data_ov123_020d8de8 != 0) {
        WifiSetup_FormatMacAddress(localText, localMac);
        WifiSetup_FormatMacAddress(peerText, peerMac);
    }
    return 1;
}
