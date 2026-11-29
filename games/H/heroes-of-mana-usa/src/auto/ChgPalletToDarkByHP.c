/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[0x10];
    u16 hp;
    u16 mx;
} S1;
typedef struct {
    u32 pad : 6;
    u32 a : 1;
    u32 b : 1;
    u32 v : 3;
} W0;
typedef struct Q {
    void *p0;
    u8 pad[0xC];
} Q;
typedef struct Obj {
    W0 w;
    struct {
        u8 pad[0x10];
        void *p10;
    } *p4;
    u8 pad1[0x2C];
    u8 p39_[0];
} Obj;
typedef struct {
    u8 pad[0x1E0];
    s32 f1e0;
} G;
extern G *data_ov000_02051548;
s32 func_0202d478(s32, s32);
void getAnimation(void *, u16, s32, s32 *);
typedef struct Pc {
    W0 w;
    u8 pad[0xC];
    struct {
        u8 pad[0x10];
        void *p10;
    } *p10;
    u8 pad2[0x25];
    u8 b39;
    u8 pad3[0xAE];
    S1 *pe8;
    u8 pad4[0x8];
    u16 pf4;
    u16 pf6;
    u16 pad5;
    u16 pfa;
    u16 pfc;
} Pc;
void ChgPalletToDarkByHP(Pc *o) {
    s32 q;
    s32 out[3];
    s32 hp  = o->pe8->hp;
    s32 mx  = o->pe8->mx;
    s32 pct = func_0202d478(hp * 100, mx);
    if (hp == 0) {
        o->b39 = 3;
    } else if (pct <= 30) {
        o->b39 = 2;
    } else if (pct <= 70) {
        o->b39 = 1;
    } else {
        o->b39 = 0;
    }
    q      = (u16) (((-(data_ov000_02051548->f1e0 - 0x2A3)) << 16) / 1200);
    o->pf4 = ((o->w.v + (q >> 13)) & 7) + (o->b39 << 3);
    getAnimation(o->p10->p10, o->pf4, o->pf6 = 0, out);
    o->pfa = out[0];
    if (o->w.a != 0 && o->pfc != out[2]) {
        o->w.b = 1;
        o->pfc = out[2];
    }
}
