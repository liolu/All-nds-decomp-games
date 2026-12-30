/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SendConnectAck(void *, s32);
s32 NNCancel(s32);
s32 SendPingPacket(void *);

void ProcessConnectPacket(void *negotiator, void *packet, s32 fromAddr) {
    s32 result;
    u16 port;
    u8 finished;

    if (M2C_FIELD(packet, u8 *, 0x13) == 0) {
        SendConnectAck(negotiator, fromAddr);
    }
    if ((s32) M2C_FIELD(negotiator, s32 *, 0x10) >= 2) {
        return;
    }
    finished = M2C_FIELD(packet, u8 *, 0x13);
    if (finished != 0) {
        result = 3;
        if (finished == 1) {
            result = 1;
        } else if (finished == 2) {
            result = 2;
        }
        M2C_FIELD(negotiator, s32(**)(s32, s32, s32, s32), 0x38)(result, -1, 0, M2C_FIELD(negotiator, s32 *, 0x3C));
        NNCancel(M2C_FIELD(negotiator, s32 *, 8));
        return;
    }
    M2C_FIELD(negotiator, s32 *, 0x2C) = M2C_FIELD(packet, s32 *, 0xC);
    port                               = M2C_FIELD(packet, u16 *, 0x10);
    M2C_FIELD(negotiator, s16 *, 0x30) = (s16) ((u8) ((s32) port >> 8) | ((port << 8) & 0xFF00));
    M2C_FIELD(negotiator, s32 *, 0x20) = 0;
    M2C_FIELD(negotiator, s32 *, 0x10) = 2;
    M2C_FIELD(negotiator, s32(**)(s32, s32), 0x34)(M2C_FIELD(negotiator, s32 *, 0x10), M2C_FIELD(negotiator, s32 *, 0x3C));
    SendPingPacket(negotiator);
}
