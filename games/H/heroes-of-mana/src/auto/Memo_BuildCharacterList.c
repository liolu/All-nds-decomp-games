/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 9;
    u32 f12 : 9;
    u32 f21 : 1;
    u32 rest : 10;
    u32 w4;
} Spr;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u32 w4;
} Tab;

typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 idx : 10;
    u16 f12 : 4;
} V;

typedef struct {
    u8 pad[0x640];
    u8 a[12];
} G1;

typedef struct {
    u8 pad[0xe];
    s16 f0e;
    u8 pad2[4];
    s16 f14;
    s16 f16;
    s16 f18;
    s16 f1a;
} GA;

typedef struct {
    u8 pad[0xee];
    s16 fee;
    u8 pad2[4];
    s16 ff4;
    s16 ff6;
    s16 ff8;
    s16 ffa;
    s16 ffc;
    u16 ffe;
} GB;

typedef struct {
    u8 pad[0x210];
    u32 lo : 10;
    u32 f : 8;
    u32 hi : 14;
} G2;

typedef struct {
    u8 pad[0x4e8];
    u8 cnt;
    u8 pad2[7];
    u32 lo : 10;
    u32 f : 8;
    u32 hi : 14;
} G3;

typedef struct {
    u8 pad[0x2c];
    struct Z *p;
} S;

typedef struct Z {
    u8 pad[0xac8];
    V v[0xf0];
} Z;

extern Spr data_ov117_020f209c[];
extern G1 data_ov117_020f1d7c;
extern u8 data_ov117_020f10e8[];
extern GA data_ov117_020f10e0;
extern G2 data_ov117_020f0ee0;
extern u8 data_ov117_020f23c8[];
extern GB data_ov117_020f22e0;
extern G3 data_ov117_020f1ee0;
extern S *data_0203673c;
extern Tab data_ov117_020ed510[];
extern void Memo_ResetScrollState(void *);

void Memo_BuildCharacterList(void) {
    s32 cnt;
    s32 o;
    Spr *e;
    S *s;
    s32 i;
    for (i = 0; i < 100; i++) {
        data_ov117_020f209c[i].f0 = 0;
        data_ov117_020f209c[i].f1 = 0;
        data_ov117_020f209c[i].f2 = 0;
    }
    for (i = 0; i < 12; i++) {
        data_ov117_020f1d7c.a[i] = 0xff;
    }
    Memo_ResetScrollState(data_ov117_020f10e8);
    data_ov117_020f10e0.f18 = 0x38;
    data_ov117_020f10e0.f0e = 0x60;
    data_ov117_020f10e0.f1a = 9;
    data_ov117_020f10e0.f14 = 1;
    data_ov117_020f10e0.f16 = 0x10;
    data_ov117_020f0ee0.f   = 1;
    Memo_ResetScrollState(data_ov117_020f23c8);
    i                       = 0;
    data_ov117_020f22e0.ff8 = 0x38;
    data_ov117_020f22e0.fee = 0x60;
    data_ov117_020f22e0.ffa = 6;
    data_ov117_020f22e0.ff4 = 2;
    data_ov117_020f22e0.ff6 = -24;
    data_ov117_020f1ee0.f   = 2;
    s                       = data_0203673c;
    e                       = data_ov117_020f209c;
    cnt                     = 0;
    o                       = 0;
    for (; i < 0xf0; i++) {
        V *v = (V *) ((u8 *) s->p->v + o);
        if (v->b0 != 0 && !(v->f12 & 1) && data_ov117_020ed510[v->idx].b2 == 0) {
            cnt++;
            e->f1  = 1;
            e->f0  = v->b1;
            e->f3  = v->idx;
            e->f12 = data_ov117_020ed510[v->idx].b0;
            e->f21 = data_ov117_020ed510[v->idx].b3;
            e++;
        }
        o += 2;
    }
    data_ov117_020f1ee0.cnt = cnt;
    data_ov117_020f22e0.ffc = -1;
    data_ov117_020f22e0.ffe &= ~0xff;
}
