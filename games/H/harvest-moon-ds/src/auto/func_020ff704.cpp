/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct V {
    s32 a, b, c, d;
};
static inline void clr(volatile V *p) {
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;
}
typedef struct {
    u8 p0[0xa];
    u8 xa;
    u8 pb;
    s32 xc;
    s32 x10;
    s32 x14;
    u8 p18[0x24];
    s32 x3c;
} C;
typedef struct {
    u8 p0[4];
    s8 x4;
    s8 x5;
    u16 x6;
} D;
typedef struct {
    u8 p0[0x10];
    s32 x10;
    s32 x14;
    u8 p18[0x59];
    u8 lo : 4;
    u8 hi : 4;
    u8 p72[0xa];
    u16 x7c;
    u8 p7e[2];
    s32 x80;
} S;
typedef struct {
    s32 a, b, c, d;
} R;
extern "C" {
C *func_02121370(s32, s32);
D *func_020f3610(void *);
D *func_020f3630(S *);
void func_020f3c38(S *, s32);
void func_020f3b20(S *, s32, s32);
void func_020f3c1c(S *, s32);
}
static inline s32 flagSet(S *self) {
    return (func_020f3610(self)->x6 & 1) ? 1 : 0;
}
static inline s32 kindOf(C *c) {
    return c->xa != 0 ? c->xc : func_020f3610(c)->x4;
}
extern "C" s32 func_020ff704(S *self) {
    s32 id = self->x80;
    V q    = {0, 0, 0, 0};
    s32 kind;
    s32 x;
    s32 y;
    if (func_02121370(id, 0)->x3c == 2) {
        self->lo = 1;
        return 0;
    }
    func_020f3c38(self, 2);
    self->x7c = 0;
    if (flagSet(self)) {
        return 0;
    }
    switch (func_020f3630(self)->x5) {
        case 0:
            q.a = 0x100;
            break;
        case 2:
            q.b = 0x100;
            break;
        case 1:
            q.c = 0x100;
            break;
        case 3:
            q.d = 0x100;
            break;
    }
    kind = kindOf(func_02121370(self->x80, 0));
    if (kind != func_020f3630(self)->x4) {
        return 0;
    }
    x = func_02121370(self->x80, 0)->x10;
    y = func_02121370(self->x80, 0)->x14;
    if (x - 0x800 > q.c + (self->x10 + 0x800) || x + 0x800 < self->x10 - 0x800 - q.d ||
        y - 0x800 > q.b + (self->x14 + 0x600) || y + 0x800 < self->x14 - 0x600 - q.a) {
        self->lo = 0;
        return 0;
    }
    if (self->lo != 0) {
        return 0;
    }
    func_020f3b20(self, 0, func_020f3630(self)->x5);
    func_020f3c1c(self, 2);
    return 1;
}
