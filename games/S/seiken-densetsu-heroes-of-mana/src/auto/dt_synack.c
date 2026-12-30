/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_WakeupThreadDirect(s32);
s32 OS_YieldThread();
s32 tcp_send_rst(s32, void *, s32, s32);
s32 tcp_send_ack(void *, s32);
s32 parse_mss(void *, void *);
void *find_socket();

void dt_synack(s32 ipHeader, void *tcpHeader, s32 length) {
    u16 seqLo;
    u16 ackLo;
    u16 seqHi;
    u16 ackHi;
    u16 window;
    void *socket;

    socket = find_socket();
    if ((socket == NULL) || (M2C_FIELD(socket, u8 *, 8) != 2)) {
        tcp_send_rst(ipHeader, tcpHeader, length, 0);
        return;
    }
    OS_YieldThread();
    seqHi = M2C_FIELD(tcpHeader, u16 *, 4);
    seqLo = M2C_FIELD(tcpHeader, u16 *, 6);
    M2C_FIELD(socket, s32 *, 0x24) =
        (((u16) (((s32) seqHi >> 8) | (seqHi << 8)) << 0x10) | (u16) (((s32) seqLo >> 8) | (seqLo << 8))) + 1;
    ackHi = M2C_FIELD(tcpHeader, u16 *, 8);
    ackLo = M2C_FIELD(tcpHeader, u16 *, 0xA);
    M2C_FIELD(socket, s32 *, 0x30) =
        ((u16) (((s32) ackHi >> 8) | (ackHi << 8)) << 0x10) | (u16) (((s32) ackLo >> 8) | (ackLo << 8));
    window                         = M2C_FIELD(tcpHeader, u16 *, 0xE);
    M2C_FIELD(socket, s16 *, 0x2C) = (s16) (((s32) window >> 8) | (window << 8));
    parse_mss(tcpHeader, socket);
    tcp_send_ack(socket, 0);
    M2C_FIELD(socket, u8 *, 8) = 4U;
    if (M2C_FIELD(socket, s32 *, 4) != 1) {
        return;
    }
    M2C_FIELD(socket, s32 *, 4) = 0;
    OS_WakeupThreadDirect(M2C_FIELD(socket, s32 *, 0));
}
