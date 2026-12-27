/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern s8 data_0217ee0c[];
void func_02002228(s32, void *);
s32 func_02028848(u8 *, s32);
void func_02027544(u8 *, s32);
s32 func_02028690(s32);
s32 func_020286c0(s32);
}
struct S {
    s32 v;
    s8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
struct E {
    s32 pad;
    s32 x, y;
    u8 pad2[4];
    u8 on;
    u8 pad3[0xB];
};
extern "C" {
void func_020263cc(u8 *self) {
    if (*(s32 *) (self + 0x2590) == -1) {
        return;
    }
    s32 i                    = func_02028848(self, *(s32 *) (self + 0x2590));
    *(s32 *) (self + 0x2590) = -1;
    self[0x2594]             = 0;
    if (i == -1) {
        return;
    }
    s32 u = *(s32 *) (self + 8);
    Msg m((s32) data_0217ee0c);
    func_02002228(u, &m);
    func_02027544(self, i);
    E *e  = (E *) (self + 0x2638) + i;
    e->on = 1;
    e->x  = (func_02028690(i) + 8) << 8;
    e->y  = (func_020286c0(i) + 8) << 8;
}
}
