/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern s8 data_02181928[], data_02181958[], data_02181984[], data_021819b8[], data_021819ec[];
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern G *data_021c8c5c;
void func_02002228(s32, void *);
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
extern "C" void func_020282a0(s8 *self) {
    s32 lang = data_021c8c5c->lang;
    if (lang == 2) {
        s32 q = (s32) data_02181928;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 3) {
        s32 q = (s32) data_02181958;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 4) {
        s32 q = (s32) data_02181984;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 5) {
        s32 q = (s32) data_021819b8;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 1) {
        s32 q = (s32) data_021819ec;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    }
}
