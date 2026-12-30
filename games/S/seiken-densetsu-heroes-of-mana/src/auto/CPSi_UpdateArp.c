/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

u64 OS_GetTick(void);
s32 CPSi_IsOnLink(u32 ip);
s32 is_multicast(u32 ip);
void MI_CpuCopy8(const void *src, void *dst, u32 n);

extern u32 sMyIp;
extern ArpEntry sArpCache[8];

void CPSi_UpdateArp(const u8 *mac, u32 ip, s32 force) {
    u16 now;
    u32 i;
    u32 idx;
    u16 best;
    s32 diff;

    if (ip == 0x7F000001) {
        return;
    }
    if (ip == sMyIp) {
        return;
    }
    if (CPSi_IsOnLink(ip) == 0) {
        return;
    }
    if (is_multicast(ip) != 0) {
        return;
    }
    now = OS_GetTick() >> 16;
    for (i = 0; i < 8; i++) {
        if (ip == sArpCache[i].ipAddr) {
            sArpCache[i].time = now;
            MI_CpuCopy8(mac, sArpCache[i].macAddr_arr, 6);
            return;
        }
    }
    if (force == 0) {
        return;
    }
    best = 0;
    idx  = 0;
    for (i = 0; i < 8; i++) {
        if (sArpCache[i].ipAddr == 0) {
            idx = i;
            break;
        }
        diff = now - sArpCache[i].time;
        if ((s16) diff > best) {
            idx  = i;
            best = diff;
        }
    }
    sArpCache[idx].ipAddr = ip;
    MI_CpuCopy8(mac, sArpCache[idx].macAddr_arr, 6);
    sArpCache[idx].time = now;
}
