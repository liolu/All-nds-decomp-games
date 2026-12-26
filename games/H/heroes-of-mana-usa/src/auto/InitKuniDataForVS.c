/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct KE {
    u32 f : 4;
    u32 rest : 28;
    u32 w4;
} KE;

typedef struct KB {
    u8 v : 7;
    u8 top : 1;
} KB;

typedef struct Kuni {
    u32 w0;
    u8 pad4[0x210 - 4];
    u32 w210;
    u8 pad214[0x21C - 0x214];
    KE e[9];
    u16 a[37];
    u16 b2ae;
    u8 pad2b0[4];
    KB c[12];
    u8 pad2c0[0x2D0 - 0x2C0];
} Kuni;

typedef struct G1 {
    u8 pad0[0x28];
    Kuni *kuni;
} G1;

typedef struct G2 {
    u8 pad0[0x14];
    u32 pad : 8;
    u32 idx : 4;
    u32 rest : 20;
} G2;

extern G1 *data_0203673c;
extern G2 *data_ov000_02051548;
void MIi_CpuClear16(u16, void *, u32);

void InitKuniDataForVS(void) {
    s32 i;
    s32 j;
    Kuni *k;
    KE *e;

    k = data_0203673c->kuni;
    for (i = 0; i < 4; i++, k++) {
        if (i != data_ov000_02051548->idx) {
            k->w0 &= ~0x10000;
            MIi_CpuClear16(0, k, sizeof(Kuni));
        }
        for (j = 0; j < 37; j++) {
            k->a[j] = 0xFFFF;
        }
        k->b2ae = 0xFFFF;
        k->w210 &= ~0x10000000;
        for (j = 0; j < 12; j++) {
            k->c[j].v = 0x7F;
        }
        e = k->e;
        for (j = 0; j < 9; j++, e++) {
            MIi_CpuClear16(0, e, sizeof(KE));
            e->f = 0;
        }
    }
}
