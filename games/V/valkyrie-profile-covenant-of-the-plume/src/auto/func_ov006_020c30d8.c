/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ov006Glob {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    u8 pad1[0x24 - 0x1C];
    u8 f24;
    u8 f25;
    u8 pad2[0x4c - 0x26];
    u8 f4c;
    u8 f4d;
    u8 f4e;
    u8 f4f;
    u8 pad3;
    u8 f51;
    u8 pad4;
    u8 f53;
} Ov006Glob;

extern Ov006Glob data_020bc98c;

typedef struct Ov006Entry2 {
    u8 pad0[0x116];
    u8 f116;
    u8 f117;
} Ov006Entry2;

typedef struct Ov006Entry {
    u8 pad0[0x44];
    Ov006Entry2 *f44;
} Ov006Entry;

typedef struct Ov006Sub28 {
    u8 pad0[0x48];
    s32 f48;
    s32 f4c;
} Ov006Sub28;

typedef struct Ov006Self {
    u8 pad0[0x28];
    Ov006Sub28 *f28;
    u8 pad1[0x3c - 0x2c];
    Ov006Entry *arr[215];
    u8 f398;
    u8 f399;
    u8 pad2[0x3c4 - 0x39a];
    s32 f3c4;
    u8 pad3[0x421 - 0x3c8];
    u8 f421;
    u8 f422;
    u8 f423;
} Ov006Self;

s32 func_ov006_020c6148(Ov006Self *self);
void func_ov006_020c30d8(Ov006Self *arg0, s32 arg1) {
    Ov006Glob *g = &data_020bc98c;
    s32 v;
    s32 r;
    u8 t1;
    u8 t0;
    Ov006Entry *p;
    Ov006Entry2 *q;
    u8 a;
    u8 b;

    v = arg0->f421;
    if (v >= 0x63) {
        v = 0x63;
    }
    g->f4c = v;
    g->f4d = (u8) arg0->f3c4;
    g->f4e = arg0->f422;
    g->f4f = arg0->f423;
    t1     = arg0->f399;
    t0     = arg0->f398;
    g->f24 = t0;
    g->f25 = t1;
    g->f14 = arg0->f28->f48;
    g->f18 = arg0->f28->f4c;
    if (arg1 == 0) {
        return;
    }
    r = func_ov006_020c6148(arg0) & 0xff;
    if (r != 0) {

        p      = r == 0 ? 0 : arg0->arr[(u32) (r - 1)];
        q      = p->f44;
        a      = q->f117;
        b      = q->f116;
        g->f24 = b;
        g->f25 = a;
    }
    g->f51 = 0;
    g->f53 = 1;
}
