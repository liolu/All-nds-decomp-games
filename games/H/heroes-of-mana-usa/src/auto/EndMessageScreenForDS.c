/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 act : 1;
    u16 r0 : 15;
    u16 p2;
    u32 w4;
    u32 bits[14];
    u32 a : 16;
    u32 n : 16;
    u8 pad[0xbc - 0x44];
    void *buf;
    u8 pad2[0xd0 - 0xc0];
} Scr;

typedef struct {
    Scr s[3];
    u8 pad[0x300 - 0x270];
    u8 pad4[0x38];
    u16 f0 : 2;
    u16 f2 : 1;
    u16 f3 : 2;
    u16 f5 : 1;
    u16 f6 : 10;
} G;

typedef struct {
    u8 pad[0x154];
    u16 h154;
    u8 pad2[0x4b0 - 0x156];
} Rec;

typedef struct {
    Rec r[2];
} H;

typedef struct {
    u8 pad[0x20];
    u32 l : 12;
    u32 b12 : 1;
    u32 r : 19;
} K;

extern G *data_ov000_02051550;
extern K *data_ov000_02051548;
extern H *data_ov000_0205154c;
void MIi_CpuClear16(s32, void *, s32);
void DeleteNameByNoAnimeObj(s32, s32);
void deleteUseStringSt(s32);

static inline void clrbit(u32 *bits, u32 n) {
    bits[n >> 5] &= ~(1 << (n & 0x1F));
}

void EndMessageScreenForDS(s32 idx) {
    s32 i;
    u32 acc;
    if (data_ov000_02051550 != 0 && data_ov000_02051550->s[idx].act) {
        MIi_CpuClear16(0, data_ov000_02051550->s[idx].buf, 0x800);
        if (!data_ov000_02051550->f2) {
            DeleteNameByNoAnimeObj(idx, 0);
            DeleteNameByNoAnimeObj(idx, 1);
        }
        data_ov000_02051550->s[idx].act = 0;
        if (!data_ov000_02051550->f2) {
            if (idx == 0) {
                if (data_ov000_02051548 == 0 || !data_ov000_02051548->b12) {
                    data_ov000_0205154c->r[idx].h154 &= ~2;
                } else {
                    *(u16 *) 0x400000A = (*(u16 *) 0x400000A & 0x43) | 0x304 | 0x400;
                }
                *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1F00) | (data_ov000_0205154c->r[idx].h154 << 8);
            } else {
                *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0x1F00) | (data_ov000_0205154c->r[idx].h154 << 8);
            }
        }
        deleteUseStringSt(idx);
        for (i = 0; i < data_ov000_02051550->s[idx].n;) {
            Scr *sp = &data_ov000_02051550->s[idx];
            clrbit(sp->bits, i + sp->a);
            i = (u16) (i + 1);
        }
        ((Scr *) ((u8 *) data_ov000_02051550 + (u32) idx * 0xd0))->n = 0;
        ((Scr *) ((u8 *) data_ov000_02051550 + (u32) idx * 0xd0))->w4 &= ~1;
        data_ov000_02051550->f5 = 0;
    }
}
