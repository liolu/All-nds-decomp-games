/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u32 ip;
    u8 mac[6];
    u16 time;
} ArpEnt;

u64 func_0200f510(void);
s32 func_ov123_020702ac(u32 ip);
s32 func_ov123_02070228(u32 ip);
void MI_CpuCopy8(const void *src, void *dst, u32 n);

extern u32 data_ov123_020df220;
extern ArpEnt data_ov123_020df294[8];

void func_ov123_0206f900(const u8 *mac, u32 ip, s32 force) {
    u16 now;
    u32 i;
    u32 idx;
    u16 best;
    s32 diff;

    if (ip == 0x7F000001) {
        return;
    }
    if (ip == data_ov123_020df220) {
        return;
    }
    if (func_ov123_020702ac(ip) == 0) {
        return;
    }
    if (func_ov123_02070228(ip) != 0) {
        return;
    }
    now = func_0200f510() >> 16;
    for (i = 0; i < 8; i++) {
        if (ip == data_ov123_020df294[i].ip) {
            data_ov123_020df294[i].time = now;
            MI_CpuCopy8(mac, data_ov123_020df294[i].mac, 6);
            return;
        }
    }
    if (force == 0) {
        return;
    }
    best = 0;
    idx  = 0;
    for (i = 0; i < 8; i++) {
        if (data_ov123_020df294[i].ip == 0) {
            idx = i;
            break;
        }
        diff = now - data_ov123_020df294[i].time;
        if ((s16) diff > best) {
            idx  = i;
            best = diff;
        }
    }
    data_ov123_020df294[idx].ip = ip;
    MI_CpuCopy8(mac, data_ov123_020df294[idx].mac, 6);
    data_ov123_020df294[idx].time = now;
}
