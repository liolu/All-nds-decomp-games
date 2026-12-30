/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 valid_IP(s32, s32);
s32 process_icmp_reply(void *, u8 *, s32);
s32 reply_icmp(void *, u8 *, s32);
s32 calc_checksum(u8 *, s32);

void dispatch_icmp(void *ipHeader, u8 *icmp, s32 length) {
    u16 dstIpHi;
    u16 srcIpLo;
    u16 dstIpLo;
    u16 srcIpHi;
    u8 icmpType;

    if (calc_checksum(icmp, length) != 0xFFFF) {
        return;
    }
    dstIpHi = M2C_FIELD(ipHeader, u16 *, 0x10);
    srcIpHi = M2C_FIELD(ipHeader, u16 *, 0xC);
    dstIpLo = M2C_FIELD(ipHeader, u16 *, 0x12);
    srcIpLo = M2C_FIELD(ipHeader, u16 *, 0xE);
    if (valid_IP(((u16) (((s32) srcIpHi >> 8) | (srcIpHi << 8)) << 0x10) | (u16) (((s32) srcIpLo >> 8) | (srcIpLo << 8)),
                 ((u16) (((s32) dstIpHi >> 8) | (dstIpHi << 8)) << 0x10) | (u16) (((s32) dstIpLo >> 8) | (dstIpLo << 8))) ==
        0) {
        return;
    }
    icmpType = *icmp;
    switch (icmpType) {                            /* irregular */
        case 0:
            process_icmp_reply(ipHeader, icmp, length);
            return;
        case 8:
            reply_icmp(ipHeader, icmp, length);
            return;
    }
}
