/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u64 OS_GetTick(void);
extern void tcp_send_handshake(void *, s32, s32);
extern void parse_mss(void *, void *);

void dt_syn_LISTEN(u8 *ipHeader, u8 *tcpHeader, u8 *socket) {
    u16 dstIpHi;
    u16 dstIpLo;
    u16 srcPort;
    u16 srcIpHi;
    u16 srcIpLo;
    u16 seqHi;
    u16 seqLo;

    *(s8 *) (socket + 8)     = 3;
    *(u32 *) (socket + 0x10) = OS_GetTick() >> 16;
    dstIpHi                  = *(u16 *) (ipHeader + 0x10);
    dstIpLo                  = *(u16 *) (ipHeader + 0x12);
    *(u32 *) (socket + 0x14) =
        ((u16) (((s32) dstIpHi >> 8) | (dstIpHi << 8)) << 16) | (u16) (((s32) dstIpLo >> 8) | (dstIpLo << 8));
    srcPort                  = *(u16 *) (tcpHeader + 0);
    *(u16 *) (socket + 0x18) = (u16) (((s32) srcPort >> 8) | (srcPort << 8));
    srcIpHi                  = *(u16 *) (ipHeader + 0xC);
    srcIpLo                  = *(u16 *) (ipHeader + 0xE);
    *(u32 *) (socket + 0x1C) =
        ((u16) (((s32) srcIpHi >> 8) | (srcIpHi << 8)) << 16) | (u16) (((s32) srcIpLo >> 8) | (srcIpLo << 8));
    seqHi = *(u16 *) (tcpHeader + 4);
    seqLo = *(u16 *) (tcpHeader + 6);
    *(u32 *) (socket + 0x24) =
        (((u16) (((s32) seqHi >> 8) | (seqHi << 8)) << 16) | (u16) (((s32) seqLo >> 8) | (seqLo << 8))) + 1;
    parse_mss(tcpHeader, socket);
    tcp_send_handshake(socket, 0x12, 0);
}
