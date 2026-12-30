/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Flags2 {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
} Flags2;

typedef struct BF {
    u32 b0 : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 f11 : 8;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 rest : 10;
} BF;

typedef struct G {
    s32 w0;
    u8 pad4[4];
    Flags2 x8;
    s32 xc;
    Flags2 x10;
    u8 pad14[0x10];
    u32 x24;
    u8 pad28[0x3C];
    u32 x64;
    u8 pad68[0x34];
    s32 x9c;
    s32 xa0;
    s32 xa4;
    s32 xa8;
    s32 xac;
    s32 xb0;
    s32 xb4;
    s32 xb8;
    s32 xbc;
    s32 xc0;
    s32 xc4;
    s32 xc8;
    u8 padcc[0x68];
    u32 x134;
    u8 pad138[0x8C];
    u32 x1c4;
    u8 pad1c8[0x71C];
    BF x8e4;
} G;

typedef struct Sub {
    f64 d[16];
    u8 pad[0x2AC - 0x80];
} Sub;

typedef struct Rec {
    Sub s[3];
    u8 pad804[8];
    Flags2 f80c;
    u8 pad810[0x10];
} Rec;

typedef struct P {
    s32 x0;
    s32 x4;
    s32 x8;
    u8 padc[0x10];
    s32 x1c;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    u8 pad28[2];
    s16 h2a;
    Flags2 x2c;
    u8 pad30[8];
    s32 x38;
    u32 lo : 8;
    u32 b8 : 1;
    u32 mid : 8;
    u32 hi : 15;
} P;

typedef struct S {
    u32 w0;
    u8 pad[0x4C];
} S;

typedef struct D {
    u8 pad[0xA0];
    s32 xa0;
} D;

extern D *data_0203678c;
extern G data_ov111_020ec1a0;
extern Rec data_ov111_020ed298[];
extern P data_ov111_020eca98[];
extern S data_ov111_020ec3f4[];

void WorldMap_ResetAllFades(void);
void WorldMap_UpdateCamera(void);
void MIi_CpuClear16(s32, void *, s32);
s16 WorldMap_RandomRange(s32);

void WorldMap_InitState(void) {
    s32 i;
    P *p;
    s32 k;
    s32 n;
    s32 j;
    s32 x;
    P *q;
    s32 y;

    WorldMap_ResetAllFades();
    data_ov111_020ec1a0.w0 = data_0203678c->xa0;
    for (i = 0; i < 8; i++) {
        data_ov111_020ed298[i].f80c.b0 = 0;
        data_ov111_020ed298[i].f80c.b1 = 0;
    }
    data_ov111_020ec1a0.x24 &= ~1;
    data_ov111_020ec1a0.x64 &= ~1;
    data_ov111_020ec1a0.x24 &= ~8;
    data_ov111_020ec1a0.x64 &= ~8;
    data_ov111_020ec1a0.x8e4.b20 = 0;
    data_ov111_020ec1a0.x8e4.b21 = 0;
    data_ov111_020ec1a0.x10.b0   = 0;
    data_ov111_020ec1a0.x8e4.b8  = 0;
    data_ov111_020ec1a0.x8e4.b9  = 1;
    data_ov111_020ec1a0.x8e4.b10 = 1;
    data_ov111_020ec1a0.x8e4.f11 = 0x10;
    data_ov111_020ec1a0.x8e4.b19 = 0;

    data_ov111_020ec1a0.x8.b0 = 0;
    data_ov111_020ec1a0.xc    = 0;
    data_ov111_020ec1a0.x134 &= ~0x800;
    data_ov111_020ec1a0.x1c4 &= ~0x800;
    data_ov111_020ec1a0.x9c = 10000;
    data_ov111_020ec1a0.xa0 = 0;
    data_ov111_020ec1a0.xa4 = 0x12A00;
    data_ov111_020ec1a0.xa8 = 0;
    data_ov111_020ec1a0.xac = 0;
    data_ov111_020ec1a0.xb0 = 0x1000;
    data_ov111_020ec1a0.xb4 = 0;
    data_ov111_020ec1a0.xb8 = 0;
    data_ov111_020ec1a0.xbc = 0;
    data_ov111_020ec1a0.xc0 = 0;
    data_ov111_020ec1a0.xc4 = 0x1000;
    data_ov111_020ec1a0.xc8 = 0;
    WorldMap_UpdateCamera();
    for (i = 0; i < 16; i++) {
        data_ov111_020ed298[6].s[0].d[i] = data_ov111_020ec1a0.xb4;
        data_ov111_020ed298[6].s[1].d[i] = data_ov111_020ec1a0.xb8;
        data_ov111_020ed298[6].s[2].d[i] = data_ov111_020ec1a0.xbc;
        data_ov111_020ed298[7].s[0].d[i] = data_ov111_020ec1a0.x9c;
        data_ov111_020ed298[7].s[1].d[i] = data_ov111_020ec1a0.xa0;
        data_ov111_020ed298[7].s[2].d[i] = data_ov111_020ec1a0.xa4;
    }
    p = data_ov111_020eca98;
    for (i = 0; i < 32; i++) {
        MIi_CpuClear16(0, p, 0x40);
        data_ov111_020eca98[i].x38 = 0x1000;
        data_ov111_020eca98[i].h20 = WorldMap_RandomRange(0x8000);
        data_ov111_020eca98[i].x1c = 0;
        p->x2c.b0                  = 0;
        p++;
    }
    n = 15;
    q = &data_ov111_020eca98[15];
    y = -0x80000;
    for (j = 0; j < 3; j++) {
        x = -0x80000;
        for (k = 0; k < 3; k++) {
            q->b8                      = 1;
            data_ov111_020eca98[n].x0  = x;
            data_ov111_020eca98[n].x4  = 0;
            data_ov111_020eca98[n].x8  = y;
            data_ov111_020eca98[n].h22 = 0;
            data_ov111_020eca98[n].h24 = 0;
            data_ov111_020eca98[n].h26 = 0;
            data_ov111_020eca98[n].x38 = 0x4000;
            q->lo                      = 0;
            data_ov111_020eca98[n].h2a = 0x1F;
            q->x2c.b0                  = 0;
            q->hi                      = 0;
            x += 0x80000;
            n++;
            q++;
        }
        y += 0x80000;
    }
    for (i = 0; i < 8; i++) {
        data_ov111_020ec3f4[i].w0 &= ~1;
        data_ov111_020ec3f4[i].w0 &= ~2;
    }
}