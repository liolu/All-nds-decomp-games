#include "m2c.h"
#include "ov121_state.h"

extern s32 sWirelessSetupPage2;
extern WirelessPlayers sWirelessPlayers;
extern s32 sWirelessPeerList;

void Wireless_ClearRedrawFlags(s32 mode) {
    if (!(mode & 1)) {
        sWirelessPeerList &= ~1;
    }
    if (!(mode & 0x40)) {
        sWirelessSetupPage2 &= ~0x10000;
    }
    if (mode & 0x400) {
        return;
    }
    sWirelessPlayers.unk_2B8_3 = 0;
}
