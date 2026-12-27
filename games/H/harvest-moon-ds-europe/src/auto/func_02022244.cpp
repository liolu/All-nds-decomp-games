#include "m2c.h"
struct E {
    u8 used : 1;
    u8 rest : 7;
    u8 p1;
    u8 v2;
    u8 v3;
    u8 p[8];
};
struct G {
    u8 p0[0x1C];
    s16 f1c;
    u8 p1[0x5A54 - 0x1E];
    E e[1];
};
struct It {
    u32 a;
    s32 x;
    s32 y;
    u32 b;
    u8 f10;
    u8 p[0x1C - 0x11];
};
struct S {
    u8 p0[0x154];
    u8 p154[0x1CC - 0x154];
    u8 p1cc[0x2520 - 0x1CC];
    u8 kind;
    u8 p2[7];
    s32 ids[12];
    s32 mode;
    u8 p3[0x25CC - 0x255C];
    It items[8];
};
struct QA {
    u8 p[0x2C00];
    u8 a[4];
};
struct QB {
    u8 p[0x2800];
    u8 b[0x1CC];
    u8 p2[0x2400 - 0x1CC];
};
extern "C" G *data_021c0e20;
static inline E *get(s32 i) {
    return &data_021c0e20->e[(u32) (i - 0x53)];
}
extern "C" {
extern G *data_021c0e20;
extern u8 data_02178e78[];
extern u8 data_02178e7c[];
extern void func_020220c0(S *, s32, s32, s32);
extern s32 func_020ba7c8(s32);
extern void func_0202d68c(void *, void *, s32, s32, void *, s32);
extern void func_0202d8dc(void *, void *, s32, s32, void *, s32);
extern void func_0202dd70(void *, void *, s32, s32, s32, s32, s32);
extern void func_02018bc8(It *, s32, s32, s32, s32, s32);
extern void func_02018fb8(void *, s32);
extern void func_0202f2f0(void *, It *);
extern void func_02069b88(void *, void *, s32, s32, s32);
extern void func_0202edcc(void *, s32);
void func_02022244(S *self) {
    s16 start;
    G *g;
    s32 end;
    u8 n;
    s16 id;
    s16 row;
    switch (self->mode) {
        case 0x54:
            self->kind = 2;
            start      = 0x53;
            end        = 0x5F;
            break;
        case 0x55:
            self->kind = 4;
            start      = 0x5F;
            end        = 0x6B;
            break;
        case 0x56:
            self->kind = 0;
            start      = 0x6B;
            end        = 0x77;
            break;
        case 0x57:
            self->kind = 5;
            start      = 0x77;
            end        = 0x83;
            break;
        case 0x58:
            self->kind = 6;
            start      = 0x83;
            end        = 0x8F;
            break;
        case 0x59:
            self->kind = 3;
            start      = 0x8F;
            end        = 0x9B;
            break;
        case 0x5A:
            self->kind = 1;
            start      = 0x9B;
            end        = 0xA7;
            break;
    }
    n   = 0;
    row = 0;
    g   = data_021c0e20;
    for (id = start; id < end; id++) {
        if (get(id)->used) {
            func_020220c0(self, id, n, (u16) row);
            s32 v = func_020ba7c8(id);
            func_0202d68c(((QA *) ((u8 *) self + 0x3A4))->a, ((QB *) ((u8 *) self + 0x1CC))->b, 0x13, row, data_02178e78, v);
            func_0202d8dc(((QA *) ((u8 *) self + 0x3A4))->a, ((QB *) ((u8 *) self + 0x1CC))->b, 0x11, row + 2, data_02178e7c,
                          get(id)->v2 * 10 / 255);
            func_0202dd70(((QA *) ((u8 *) self + 0x3A4))->a, ((QB *) ((u8 *) self + 0x1CC))->b, 0x10, row + 3, 10,
                          get(id)->v3 * 0x50 / 255, self->kind);
            It *it = &self->items[n];
            func_02018bc8(it, g->f1c, 0, 0xA0, 0x19, 1);
            self->items[n].x   = 0x5800;
            self->items[n].y   = ((n << 5) + 0x10) << 8;
            self->items[n].f10 = 1;
            func_02018fb8(&it->x, 0);
            func_0202f2f0(((QB *) ((u8 *) self + 0x1CC))->b, it);
            self->ids[n] = id;
            row += 4;
            n++;
        }
    }
    s8 c = n;
    func_02069b88((u8 *) self + 0x2994, (u8 *) self + 0x2954, 0xA, 6, c);
    *((u8 *) self + 0x29A4) = 4;
    func_0202edcc(((QB *) ((u8 *) self + 0x1CC))->b, n * 4);
}
}
