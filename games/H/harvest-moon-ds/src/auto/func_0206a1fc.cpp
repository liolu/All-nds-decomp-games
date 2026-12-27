/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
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
};
extern "C" {
void func_0206a1fc(Msg *self, s32 q, s8 a, u8 b, u8 cc) {
    self->p   = data_0217c7e8;
    self->n   = 8;
    S x       = {0};
    x.a       = a;
    x.v       = q;
    x.b       = b;
    x.c       = cc;
    self->s.v = x.v;
    self->s.a = x.a;
    self->s.b = x.b;
    self->s.c = x.c;
    self->s.d = x.d;
}
}
