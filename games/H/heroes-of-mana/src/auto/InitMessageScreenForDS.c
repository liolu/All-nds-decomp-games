/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 2;
    u32 r2 : 30;
    s16 arr[8];
    s16 h68;
    s16 h6a;
    s16 h6c;
    s16 h6e;
} Sub;

typedef struct {
    u16 b0 : 1;
    u16 r1 : 15;
    u8 p2[2];
    u32 b4_0 : 1;
    u32 r4_1 : 31;
    u32 bits[15];
    u32 r44_0 : 7;
    u32 b44_7 : 1;
    u32 r44_8 : 24;
    u8 p48[4];
    u32 r4c_0 : 3;
    u32 pal3 : 4;
    u32 pal7 : 4;
    u32 b11 : 1;
    u32 r4c_12 : 1;
    u32 f13 : 10;
    u32 r4c_23 : 9;
    u8 p50[4];
    Sub sub[2];
    u8 p8c[0xc4 - 0x8c];
    u16 *scrn;
    u16 *chr;
    u8 *pltt;
} Scr;

typedef struct {
    Scr scr[2];
    u8 p1a0[0x338 - 0x1a0];
    u16 r0 : 2;
    u16 b2 : 1;
    u16 r3 : 1;
    u16 b4 : 1;
    u16 b5 : 1;
    u16 r6 : 10;
    u8 p33a[0x346 - 0x33a];
    u16 h346;
} Msg;

typedef struct {
    u8 p0[0x20];
    u32 r0 : 12;
    u32 b12 : 1;
    u32 r13 : 19;
    u8 p24[0x118 - 0x24];
    u32 f118 : 2;
    u32 r118 : 30;
} GW;

typedef struct {
    u8 p0[8];
    u16 h8;
    u16 ha;
} S109;

typedef struct {
    u8 p0[0x154];
    u16 h154;
    u8 p156[0x254 - 0x156];
    u16 h254;
    u8 p256[0x4b0 - 0x256];
} W4c;

extern Msg *data_ov000_02051550;
extern GW *data_ov000_02051548;
extern S109 *data_ov109_020ea340;
extern W4c *data_ov000_0205154c;

void deleteUseStringSt(s32);
void ClearBtlBgVramMap(s32);
void SetWindowPaletteDataToVram(void *);
void SetPaletteDataToVram(void *, s32);
void MIi_CpuClear16(u16, void *, u32);

void InitMessageScreenForDS(u16 idx) {
    s32 j;
    s32 i;
    u16 *p;
    u16 k;
    s32 b;

    if (data_ov000_02051550->scr[idx].b0) {
        goto end;
    }
    data_ov000_02051550->h346           = 0;
    data_ov000_02051550->scr[idx].b44_7 = 0;
    data_ov000_02051550->scr[idx].b0    = 1;
    data_ov000_02051550->scr[idx].b11   = 0;
    for (i = 0; i < 2; i++) {
        data_ov000_02051550->scr[idx].sub[i].r0  = 0;
        data_ov000_02051550->scr[idx].sub[i].h68 = 0;
        data_ov000_02051550->scr[idx].sub[i].h6a = 10;
        data_ov000_02051550->scr[idx].sub[i].h6c = 31;
        data_ov000_02051550->scr[idx].sub[i].h6e = 7;
        for (j = 0;
             j < (data_ov000_02051550->b4 ? data_ov000_02051550->scr[idx].sub[data_ov000_02051550->scr[idx].b11].h6e
                                          : data_ov000_02051550->scr[idx].sub[data_ov000_02051550->scr[idx].b11].h6e - 1) /
                         2 +
                     1;
             j++) {
            data_ov000_02051550->scr[idx].sub[i].arr[j] = 0;
        }
    }
    deleteUseStringSt(idx);
    ClearBtlBgVramMap(idx);
    data_ov000_02051550->scr[idx].b4_0 = 0;
    data_ov000_02051550->b5            = 0;
    if (idx == 0) {
        if (data_ov000_02051548 == NULL || !data_ov000_02051548->b12) {
            *(volatile u16 *) 0x400000a        = (*(volatile u16 *) 0x400000a & 0x43) | 0x700;
            data_ov000_02051550->scr[idx].scrn = (u16 *) 0x6003800;
            data_ov000_02051550->scr[idx].chr  = (u16 *) 0x6000000;
            data_ov000_02051550->scr[idx].pltt = (u8 *) 0x5000000;
            p                                  = data_ov000_02051550->scr[idx].chr;
            for (i = 0; i < 16; i++) {
                *p++ = 0;
            }
            data_ov000_02051550->scr[idx].bits[0] |= 1;
            data_ov000_02051550->scr[idx].pal3 = 0;
            data_ov000_02051550->scr[idx].pal7 = 0;
        } else {
            *(volatile u16 *) 0x400000a        = (*(volatile u16 *) 0x400000a & 0x43) | 0x704;
            data_ov000_02051550->scr[idx].scrn = (u16 *) 0x6003800;
            data_ov000_02051550->scr[idx].chr  = (u16 *) 0x6004000;
            data_ov000_02051550->scr[idx].pltt = (u8 *) 0x5000000;
            for (k = 0; k < data_ov109_020ea340->h8; k++) {
                data_ov000_02051550->scr[idx].bits[k >> 5] |= 1 << (k & 0x1f);
            }
            data_ov000_02051550->scr[idx].pal3 = data_ov109_020ea340->ha;
            data_ov000_02051550->scr[idx].pal7 = data_ov109_020ea340->ha;
        }
        *(volatile u16 *) 0x400000a &= ~3;
        *(volatile u16 *) 0x400000a &= ~0x40;
    } else {
        *(volatile u16 *) 0x400100a        = (*(volatile u16 *) 0x400100a & 0x43) | 0x700;
        data_ov000_02051550->scr[idx].scrn = (u16 *) 0x6203800;
        data_ov000_02051550->scr[idx].chr  = (u16 *) 0x6200000;
        data_ov000_02051550->scr[idx].pltt = (u8 *) 0x5000400;
        *(volatile u16 *) 0x400100a &= ~3;
        *(volatile u16 *) 0x400000a &= ~0x40;
        data_ov000_02051550->scr[idx].pal3 = 1;
        data_ov000_02051550->scr[idx].pal7 = 1;
        p                                  = data_ov000_02051550->scr[idx].chr;
        for (i = 0; i < 16; i++) {
            *p++ = 0;
        }
        data_ov000_02051550->scr[idx].bits[0] |= 1;
    }
    SetWindowPaletteDataToVram(data_ov000_02051550->scr[idx].pltt + data_ov000_02051550->scr[idx].pal7 * 32);
    SetPaletteDataToVram(data_ov000_02051550->scr[idx].pltt + data_ov000_02051550->scr[idx].pal3 * 32, 0);
    if (!data_ov000_02051550->b2) {
        MIi_CpuClear16(0, data_ov000_02051550->scr[idx].scrn, 0x800);
    }
    if (idx == 0) {
        data_ov000_0205154c[idx].h154 |= 2;
        *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1f00) | (data_ov000_0205154c[idx].h154 << 8);
    } else {
        data_ov000_0205154c[idx].h154 |= 2;
        *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | (data_ov000_0205154c[idx].h154 << 8);
        *(volatile u16 *) 0x400104a = (*(volatile u16 *) 0x400104a & ~0x3f) | 0x36;
        *(volatile u16 *) 0x400104a = (*(volatile u16 *) 0x400104a & ~0x3f00) | 0x1a00;
    }
    if (data_ov000_02051548 != NULL && idx == 0 && data_ov000_02051548->f118) {
        for (k = 0; k < 0x41; k++) {
            b = k + 0x17f;
            data_ov000_02051550->scr[0].bits[b >> 5] |= 1 << (b & 0x1f);
        }
    }
end:
    data_ov000_02051550->b2           = 0;
    data_ov000_02051550->scr[idx].f13 = 0x3ff;
}
