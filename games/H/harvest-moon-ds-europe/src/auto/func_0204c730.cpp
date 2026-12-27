#include "m2c.h"
extern "C" {
extern s8 data_02174b3c[];
s32 func_020267f8(s8 *);
void func_020022e8(s32, void *);
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b) {
        p   = data_02174b3c;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" {
void func_0204c730(s8 *self) {
    s32 h = func_020267f8(self + 0x1F1C);
    s32 t = *(s32 *) (self + 8);
    Msg m(h, 2, 1);
    func_020022e8(t, &m);
}
}
