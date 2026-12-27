#include "m2c.h"
struct I {
    s16 a;
    s8 b;
    s8 c;
};
struct E {
    I it;
    u8 diff, chg;
    u8 pad[2];
};
struct S {
    u8 pad[0x2884];
    E e[0x15];
};
extern "C" {
s32 func_020292a4(S *, s32);
void func_02028e90(S *, s32, I *);
s32 func_020b3660(I *, I *);
void func_02027e30(S *self) {
    E *p = self->e;
    s32 i;
    for (i = 0; i < 0x15; i++, p++) {
        I tmp;
        func_02028e90(self, func_020292a4(self, i), &tmp);
        self->e[i].diff = func_020b3660(&tmp, &p->it) ? 0 : 1;
        self->e[i].chg  = self->e[i].it.c != tmp.c;
        self->e[i].it   = tmp;
    }
}
}
