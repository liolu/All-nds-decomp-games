/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
void MI_CpuCopy8(const void *, void *, u32);
void MI_CpuFill8(void *, u8, u32);
extern u8 data_ov123_020d982c[];
extern u32 sMyIp;
extern u8 sMyMac[];

static inline u16 swap16(u16 x) {
    return (u16) ((x >> 8) | (x << 8));
}

static inline u32 rng_next(void) {
    sCpsRandContext.state = sCpsRandContext.mul * sCpsRandContext.state + sCpsRandContext.inc;
    return (u32) (sCpsRandContext.state >> 32);
}

u8 *dhcp_setcommon(u8 *packet, s8 messageType, u32 *outXid) {
    u32 xid;
    MI_CpuFill8(packet, 0, 0xEC);
    *(u16 *) packet = 0x101;
    packet[2]       = 6;
    xid             = rng_next();
    if (outXid != 0) {
        *outXid = xid;
    }
    *(u16 *) (packet + 4)   = swap16((u16) (xid >> 16));
    *(u16 *) (packet + 6)   = swap16((u16) xid);
    *(u16 *) (packet + 0xC) = swap16((u16) (sMyIp >> 16));
    *(u16 *) (packet + 0xE) = swap16((u16) sMyIp);
    MI_CpuCopy8(sMyMac, packet + 0x1C, 6);
    *(u16 *) (packet + 0xEC) = 0x8263;
    *(u16 *) (packet + 0xEE) = 0x6353;
    *(u16 *) (packet + 0xF0) = 0x135;
    packet[0xF2]             = messageType;
    packet[0xF3]             = 0x3D;
    packet[0xF4]             = 7;
    packet[0xF5]             = 1;
    MI_CpuCopy8(sMyMac, packet + 0xF6, 6);
    packet[0xFC] = 0xC;
    packet[0xFD] = 0xA;
    MI_CpuCopy8(data_ov123_020d982c, packet + 0xFE, 10);
    packet[0x108] = 0x37;
    packet[0x109] = 3;
    packet[0x10A] = 1;
    packet[0x10B] = 3;
    packet[0x10C] = 6;
    return packet + 0x10D;
}
