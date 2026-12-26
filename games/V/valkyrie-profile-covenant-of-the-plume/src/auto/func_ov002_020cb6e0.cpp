/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 pad0[0x111];
    u8 f111;
} Obj;
typedef struct {
    u16 f0;
    u8 pad2[6];
    Obj *obj;
    u8 padC[0x38 - 0xC];
    u16 f38;
    u8 pad3A[8];
    u8 f42;
    u8 pad43[5];
    u8 f48[0xA];
    u8 f52;
    u8 pad53[0x80 - 0x53];
} Ent;
typedef struct {
    s8 r, g, b;
    u8 a;
} Color;
typedef struct {
    u8 pad0[0x28];
    void *f28;
    u8 pad2C[0x44 - 0x2C];
    s32 f44;
    u8 pad48[0xA4 - 0x48];
    s32 fA4;
    s32 fA8;
    u8 padAC[0x26D - 0xAC];
    u8 numA;
    u8 numB;
    u8 pad26F[0x294 - 0x26F];
    Ent a[5];
    Ent b[1];
} Self;
extern "C" {
void func_ov002_020e85f0(s32 a, s32 b);
u16 *func_ov002_020dbb14(u32 a, u32 b);
void *func_ov002_020d9a2c(void *s, u16 *ids, Color *c, u32 frame);
void func_ov002_020e8124(s32 a, u16 i, u16 id, void *p, u8 *q);
void func_ov002_020e7dbc(s32 a, void *p);
void func_ov002_020e81e0(s32 a, u16 i, u16 b, u8 c, s32 d);
void func_ov002_020e8030(s32 a, u16 i, u8 b, s32 c);
extern u16 data_ov002_020f0754[];
extern Color data_ov002_020f0720;
}
static inline s32 IsBattle(Self *self) {
    s32 r = 0;
    if (self->fA4 == 2 || self->fA4 == 4) {
        r = 1;
    }
    return r;
}

extern "C" void func_ov002_020cb6e0(Self *self) {
    s32 m;
    s32 n;
    Ent *e;
    Color col;

    func_ov002_020e85f0(self->f44, self->fA8);
    m = 0;
    if (self->fA8 == 1) {
        n = self->numA;
        e = self->a;
    } else {
        n = self->numB;
        e = self->b;
    }
    col.g = 2;
    col.a = 2;
    col.r = 0;
    col.b = 2;
    for (s32 i = m = 0; i < n; i++) {
        if (IsBattle(self) == 1 && e[i].obj->f111 == 2) {
            continue;
        }
        u16 *ids = func_ov002_020dbb14(e[i].f0, 2);
        col.r    = 0;
        col.b    = m * 2;
        void *p  = func_ov002_020d9a2c(self->f28, ids, &col, 0);
        func_ov002_020e8124(self->f44, m, e[i].f0, p, e[i].f48);
        m++;
    }
    func_ov002_020e7dbc(self->f44, func_ov002_020d9a2c(self->f28, data_ov002_020f0754, &data_ov002_020f0720, 0));
    s32 j;
    for (j = m = 0; j < n; j++) {
        if (IsBattle(self) == 1 && e[j].obj->f111 == 2) {
            continue;
        }
        func_ov002_020e81e0(self->f44, j, e[j].f38, e[j].f52, 0);
        func_ov002_020e8030(self->f44, j, e[j].f42, 1);
        m++;
    }
}
