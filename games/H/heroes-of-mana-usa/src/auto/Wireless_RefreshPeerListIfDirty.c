#include "m2c.h"
#include "ov121_state.h"

s32 Wireless_EnterScreenMode();
extern WirelessPlayers sWirelessPlayers;
extern St_ov121_020f6d60 sWirelessWork;

u32 Wireless_RefreshPeerListIfDirty(void) {
    s32 prevMode;
    u32 isDirty;

    isDirty = sWirelessPlayers.peerListDirty;
    if (isDirty == 0) {
        return isDirty;
    }
    prevMode = sWirelessWork.mode;
    if (prevMode != 1) {
        return (u32) &sWirelessWork;
    }
    sWirelessWork.mode = 1;
    Wireless_EnterScreenMode();
    sWirelessWork.mode             = prevMode;
    sWirelessPlayers.peerListDirty = 0;
    return (u32) &sWirelessPlayers;
}
