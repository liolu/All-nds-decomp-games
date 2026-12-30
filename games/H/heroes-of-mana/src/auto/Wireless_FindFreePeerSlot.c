#include "m2c.h"
#include "ov121_state.h"

extern WirelessPeer sWirelessPeerSlots[];

s32 Wireless_FindFreePeerSlot(void) {
    WirelessPeer *peer;
    s32 i;

    peer = sWirelessPeerSlots;
    for (i = 0; i < 0xF; i++, peer++) {
        if (GET_BITS(*(s32 *) ((u8 *) peer + 0x58), 0, 1) == 0) {
            return (s32) &sWirelessPeerSlots[i];
        }
    }
    return 0;
}
