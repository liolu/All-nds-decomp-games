/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 current_time();
s32 SendPingPacket();

void ProcessPingPacket(void *negotiator, void *packet, void *fromAddr) {
    s32 sock;
    u16 port;

    if ((s32) M2C_FIELD(negotiator, s32 *, 0x10) < 2) {
        return;
    }
    M2C_FIELD(negotiator, s32 *, 0x2C) = M2C_FIELD(fromAddr, s32 *, 4);
    port                               = M2C_FIELD(fromAddr, u16 *, 2);
    M2C_FIELD(negotiator, s16 *, 0x30) = (s16) ((u8) ((s32) port >> 8) | ((port << 8) & 0xFF00));
    M2C_FIELD(negotiator, s8 *, 0x32)  = 1;
    if (M2C_FIELD(packet, u8 *, 0x12) == 0) {
        SendPingPacket(negotiator);
        return;
    }
    if (M2C_FIELD(negotiator, s32 *, 0x10) == 2) {
        if (M2C_FIELD(negotiator, u8 *, 0x33) == 0) {
            SendPingPacket(negotiator);
        }
        M2C_FIELD(negotiator, s32 *, 0x10) = 3;
        M2C_FIELD(negotiator, s32 *, 0x28) = current_time() + 0x1388;
        sock                               = M2C_FIELD(negotiator, s32 *, 4);
        if (sock == -1) {
            return;
        }
        M2C_FIELD(negotiator, s32(**)(s32, s32, void *, s32), 0x38)(0, sock, fromAddr, M2C_FIELD(negotiator, s32 *, 0x3C));
        return;
    }
    if (M2C_FIELD(packet, u8 *, 0x13) != 0) {
        return;
    }
    SendPingPacket(negotiator);
}
