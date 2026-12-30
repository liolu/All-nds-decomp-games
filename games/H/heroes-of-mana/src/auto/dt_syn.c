/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void OS_YieldThread(void);
s32 find_specific_socket(void *, s32, s32);
void dt_syn_LISTEN(void *, s32, s32);
s32 check_listener(void *, s32);
s32 valid_IP(s32, s32);

void dt_syn(u8 *ipHeader, s32 tcpHeader, s32 length) {
    s32 socket;
    u16 dstIpHi;
    u16 srcIpLo;
    u16 dstIpLo;
    u16 srcIpHi;

    dstIpHi = *(u16 *) (ipHeader + 0x10);
    srcIpHi = *(u16 *) (ipHeader + 0xC);
    dstIpLo = *(u16 *) (ipHeader + 0x12);
    srcIpLo = *(u16 *) (ipHeader + 0xE);
    if (valid_IP(((u16) (((s32) srcIpHi >> 8) | (srcIpHi << 8)) << 0x10) | (u16) (((s32) srcIpLo >> 8) | (srcIpLo << 8)),
                 ((u16) (((s32) dstIpHi >> 8) | (dstIpHi << 8)) << 0x10) | (u16) (((s32) dstIpLo >> 8) | (dstIpLo << 8))) ==
        0) {
        return;
    }
    if (find_specific_socket(ipHeader, tcpHeader, length) != 0) {
        return;
    }
    socket = check_listener(ipHeader, tcpHeader);
    if (socket != 0) {
        dt_syn_LISTEN(ipHeader, tcpHeader, socket);
        return;
    }
    OS_YieldThread();
    socket = check_listener(ipHeader, tcpHeader);
    if (socket == 0) {
        return;
    }
    dt_syn_LISTEN(ipHeader, tcpHeader, socket);
}
