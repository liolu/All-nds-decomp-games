/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 send_ip(void *, s32, s32, s32, s32, s32);
s32 send_arprequest(s32);
s32 inq_arpcache();
s32 get_targetip(s32);
s32 calc_checksum(void *, s32);

void reply_icmp(void *ipHeader, void *icmp, s32 length) {
    s32 valid;
    s32 checksum;
    u16 srcIpHi2;
    u16 srcIpHi;
    u16 srcIpLo;
    u16 srcIpLo2;

    srcIpHi = M2C_FIELD(ipHeader, u16 *, 0xC);
    srcIpLo = M2C_FIELD(ipHeader, u16 *, 0xE);
    valid =
        get_targetip(((u16) (((s32) srcIpHi >> 8) | (srcIpHi << 8)) << 0x10) | (u16) (((s32) srcIpLo >> 8) | (srcIpLo << 8)));
    if (valid == 0) {
        return;
    }
    if (inq_arpcache() == 0) {
        send_arprequest(valid);
        return;
    }
    M2C_FIELD(icmp, s8 *, 0)  = 0;
    M2C_FIELD(icmp, s16 *, 2) = 0;
    checksum                  = calc_checksum(icmp, length);
    M2C_FIELD(icmp, s16 *, 2) = (s16) ((checksum >> 8) | (checksum << 8));
    srcIpHi2                  = M2C_FIELD(ipHeader, u16 *, 0xC);
    srcIpLo2                  = M2C_FIELD(ipHeader, u16 *, 0xE);
    send_ip(icmp, length, 0, 0,
            ((u16) (((s32) srcIpHi2 >> 8) | (srcIpHi2 << 8)) << 0x10) | (u16) (((s32) srcIpLo2 >> 8) | (srcIpLo2 << 8)), 1);
}
