#include "m2c.h"
struct Msg {
    void *vt;
    s32 a;
    s32 b;
    s32 pad[8];
};
struct Big {
    s32 w[8];
};
struct Big7 {
    s32 w[7];
};
struct Two {
    s32 a, b;
};
struct Cmd {
    s32 x0;
    u32 type;
    union {
        Two two;
        Big big;
        Big7 b7;
    } u;
};
extern "C" {
extern u32 data_02169a48;
extern void func_0201b6c4(void *, void *);
extern void func_0201b744(void *, void *);
extern void func_0201b7cc(void *, void *);
extern void func_0201b854(void *, s32, void *);
static inline void say(void *t, s32 n) {
    Msg m;
    m.vt = &data_02169a48;
    m.a  = -1;
    m.b  = 3;
    func_0201b854(t, n, &m);
}
s32 func_0201e3c0(u8 *self, Cmd *c) {
    switch (c->type) {
        case 0:
            say(self + 0xC, 0);
            return 0;
        case 1:
            say(self + 0xC, 5);
            return 0;
        case 2:
            return *(s32 *) (self + 0x10);
        case 8: {
            Two t = c->u.two;
            func_0201b6c4(self + 0xC, &t);
            return 0;
        }
        case 9: {
            Big b = c->u.big;
            func_0201b744(self + 0xC, &b);
            return 0;
        }
        case 10: {
            Big7 b = c->u.b7;
            func_0201b7cc(self + 0xC, &b);
            return 0;
        }
    }
    return -1;
}
}
