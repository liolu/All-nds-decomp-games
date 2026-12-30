/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_ProcessMatchSynPacket(s32, u16, s32);
void *DWCi_GetTransportChannel();

void DWCi_TransportRecvSyn(s32 aid, s32 data) {
    u16 headerType;
    void *channel;

    channel                        = DWCi_GetTransportChannel();
    M2C_FIELD(channel, u8 *, 0x1D) = (u8) M2C_FIELD(channel, u8 *, 0x1E);
    headerType                     = M2C_FIELD(channel, u16 *, 0x22);
    if ((headerType != 2) && (headerType != 3) && (headerType != 4)) {
        return;
    }
    DWCi_ProcessMatchSynPacket(aid, headerType, data);
}
