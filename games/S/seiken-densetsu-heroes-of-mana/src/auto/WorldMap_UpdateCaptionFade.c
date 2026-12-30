#include "m2c.h"

typedef volatile u16 vu16;

typedef struct E {
    u32 lo : 10;
    u32 bit : 1;
    u32 hi : 21;
    s32 w4;
    s32 cnt;
    s32 lim;
    u8 pad[0x80];
} E;

typedef struct Sys {
    u8 pad[0x500];
    u16 f0;
    u16 f1;
    u16 f2;
    u16 f3;
    u16 f4;
    u16 f5;
    u16 f6;
    u16 f7;
} Sys;

s32 _s32_div_f(s32, s32);
extern E data_ov111_020e73d4[];
extern Sys *data_ov111_020eccd8;

void WorldMap_UpdateCaptionFade(s32 arg0) {
    s32 a;
    s32 t;
    s32 u;
    if (data_ov111_020e73d4[arg0].bit != 0) {
        a = data_ov111_020e73d4[arg0].cnt;
    } else {
        a = data_ov111_020e73d4[arg0].lim - data_ov111_020e73d4[arg0].cnt;
    }
    t = _s32_div_f(a * 16, data_ov111_020e73d4[arg0].lim);
    u = 16 - t;
    if (arg0 == 0) {
        *(vu16 *) 0x4000052 = u | (t << 8);
    } else {
        *(vu16 *) 0x4001052 = u | (t << 8);
    }
    if (++data_ov111_020e73d4[arg0].cnt >= data_ov111_020e73d4[arg0].lim) {
        data_ov111_020eccd8->f6 += 2;
    }
    data_ov111_020eccd8->f7 = (data_ov111_020eccd8->f7 & ~1) | 1;
}
