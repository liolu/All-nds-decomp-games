#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_DropConnectingPeer(s32);

void DWCi_HandlePeerConnectionClosed(s32 profileId) {
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x1A8) == 2) {
        return;
    }
    DWCi_DropConnectingPeer(profileId);
}
