#include "m2c.h"
#include "ov121_state.h"

extern WirelessPeer sWirelessPeerSlots[];

s32 Wireless_FindPeerByIndex(s32 peerIndex) {
    s32 i;
    u8 *peer;

    peer = (u8 *) sWirelessPeerSlots;
    for (i = 0; i < 0xF; i++, peer += sizeof(WirelessPeer)) {
        if (GET_BITS(*(s32 *) (peer + 0x58), 0, 1) != 0 && peerIndex == (*(u32 *) (peer + 0x54) >> 0x10)) {
            return (s32) &sWirelessPeerSlots[i];
        }
    }
    return 0;
}
