/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov121_state.h"

extern M2C_UNK sWirelessPeerSlots;

void Wireless_ClearPeerList(void) {
    s32 *peer;
    s32 i;

    peer = &sWirelessPeerSlots;
    i    = 0;
    do {
        i += 1;
        M2C_FIELD(peer, s32 *, 0x58) &= ~1;
        peer = (void *) ((u8 *) (u8 *) peer + 0x5C);
    } while (i < 0xF);
    sWirelessState.unk_498_2 = 1;
}
