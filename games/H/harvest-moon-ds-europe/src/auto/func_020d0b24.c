#include "m2c.h"
typedef struct {
    u8 pad[0x11];
    u8 v : 6;
    u8 r : 2;
    u8 a : 3;
    u8 b : 3;
    u8 r2 : 2;
    u8 c : 3;
    u8 d : 3;
    u8 r3 : 2;
    u8 e : 3;
    u8 f : 3;
    u8 r4 : 2;
    u8 pad2[3];
} E;
typedef struct {
    s16 x, y;
} P;
extern s8 *data_021c0e20;
void func_020cefe8(void *);
P func_020d10f4(void *);
void func_02126f34(s32, void *, u8, u8);
void func_020d0b24(s8 *self) {
    E *e = (E *) (data_021c0e20 + 0x5EAC) + (*(s32 *) (self + 4) - 0x37);
    for (;;) {
        if (!(e->v & 1)) {
            e->v += 1;
            e->a = 0;
            break;
        }
        if (!(e->v & 2)) {
            e->v += 2;
            e->b = 0;
            break;
        }
        if (!(e->v & 4)) {
            e->v += 4;
            e->c = 0;
            break;
        }
        if (!(e->v & 8)) {
            e->v += 8;
            e->d = 0;
            break;
        }
        if (!(e->v & 0x10)) {
            e->v += 0x10;
            e->e = 0;
            break;
        }
        if (!(e->v & 0x20)) {
            e->v += 0x20;
            e->f = 0;
            break;
        }
    }
    {
        P p = func_020d10f4(self);
        func_02126f34(p.x, self + 0x20, *(u8 *) (self + 8), *(u8 *) (self + 9));
    }
    func_020cefe8(self);
}
