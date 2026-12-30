#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */
M2C_UNK DWCi_DropConnectingPeer(M2C_UNK);               /* extern */

void DWCi_HandlePeerConnectionClosed(M2C_UNK arg0) {
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x1A8) == 2) {
        return;
    }
    DWCi_DropConnectingPeer(arg0);
}
