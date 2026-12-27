#include "m2c.h"
typedef struct {
    u32 f : 1;
    u32 r : 31;
} W;
typedef struct {
    u8 p0[0xA];
    u8 b0a;
    u8 p0b;
    s32 c;
    u8 p10[0xD];
    s8 b1d;
    u8 p1e[0x22];
    s32 k;
    W *w;
    s16 h48;
    s16 h4a;
} S;
typedef struct {
    u8 p[0x4];
    s8 c4;
    s8 c5;
} R;
typedef struct {
    u8 p[0xFE0];
    s8 b;
} G;
extern G *data_021c0e20;
extern R *func_020ea090(S *);
extern void func_02004bc4(void *, s32);
extern void func_02126d30(s32, void *, s32);
extern void func_020ea694(S *, s32);
extern void func_020ea5a0(S *, s32, s32);
extern s32 func_020c06c8(s32);
void func_020e08d4(S *s) {
    s32 v;
    s8 t;
    s32 h;
    if (s->b0a != 0) {
        v = s->c;
    } else {
        v = func_020ea090(s)->c4;
    }
    if (v != data_021c0e20->b) {
        return;
    }
    if (s->w->f == 0) {
        func_02004bc4((u8 *) s + 0x10, s->k == 0xAE ? 1 : 0);
    } else {
        func_02004bc4((u8 *) s + 0x10, 1);
    }
    t = func_020ea090(s)->c5;
    func_02126d30(s->k, (u8 *) s + 0x20, 1);
    func_020ea694(s, 3);
    s->b1d = (s->k == 0xAE) ? 0 : 2;
    if (s->k == 0xAE) {
        func_020ea5a0(s, 0, 3);
    } else {
        func_020ea5a0(s, 1, t);
    }
    h      = 0;
    s->h48 = 0;
    if (s->k == 0xAE) {
        h = func_020c06c8(0x78) + 0xB4;
    }
    s->h4a = h;
}
