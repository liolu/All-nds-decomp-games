/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuCopy8(void *, void *, s32);
s32 *arprequest(s32);
s32 *inq_arpcache();
s32 send_packet(void *, void *, s32, s32);
s32 is_multicast(u32);
s32 get_targetip(u32);
extern M2C_UNK sMyMac;

void send_ether(u8 *data, s32 length, s32 unused, s32 unused2, u32 ipAddress, u16 etherType) {
    s32 *macAddress;
    s32 target;

    M2C_FIELD(data, s16 *, -2) = (s16) (((s32) etherType >> 8) | (etherType << 8));
    if (is_multicast(ipAddress) == 0) {
        target = get_targetip(ipAddress);
        if (target == 0) {
            return;
        }
        macAddress = inq_arpcache();
        if (macAddress == NULL) {
            macAddress = arprequest(target);
        }
        if (macAddress == NULL) {
            return;
        }
        MI_CpuCopy8(macAddress, data - 0xE, 6);
    } else {
        M2C_FIELD(data, s8 *, -0xE) = 1;
        M2C_FIELD(data, s8 *, -0xD) = 0;
        M2C_FIELD(data, s8 *, -0xC) = 0x5E;
        M2C_FIELD(data, s8 *, -0xB) = (s8) ((ipAddress >> 0x10) & 0x7F);
        M2C_FIELD(data, s8 *, -0xA) = (s8) (ipAddress >> 8);
        M2C_FIELD(data, s8 *, -9)   = (s8) ipAddress;
    }
    MI_CpuCopy8(&sMyMac, data - 8, 6);
    send_packet(data - 0xE, (void *) (length + 0xE), unused, unused2);
}
