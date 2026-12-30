#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSsl_DeliverPacket(u32 *packet, u32 length) {
    s32 (*recvCallback)(s32, void *, u32, s32);

    if ((length >= 0xCU) && (length >= *packet)) {
        sSsl->flags &= ~0x10;
        recvCallback = M2C_FIELD(sSsl, s32(**)(s32, void *, u32, s32), 0x19F0);
        if (recvCallback != NULL) {
            recvCallback(1, ((u8 *) sSsl) + 0x19FC, length, sSsl->recvArg);
        }
        return 1;
    }
    return 0;
}
