/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_0218813c[];
extern s8 data_0218818c[], data_021881a4[], data_021881c0[], data_021881e4[], data_02188200[];
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern G *data_021c8c5c;
void func_02002228(s32, void *);
void func_0202f31c(void *, s32, s32, s32, s32, s32);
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
extern "C" u8 *func_020458a0(u8 *self, s32 a, s32 b) {
    func_0202f31c(self, a, b, 1, 1, 0);
    *(s8 **) self            = data_0218813c;
    *(s32 *) (self + 0x3830) = 0;
    *(s32 *) (self + 0x3834) = 0;
    self[0x3840]             = 0;
    *(s32 *) (self + 0x3848) = 0;
    s32 lang                 = data_021c8c5c->lang;
    if (lang == 2) {
        s32 q = (s32) data_0218818c;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 3) {
        s32 q = (s32) data_021881a4;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 4) {
        s32 q = (s32) data_021881c0;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 5) {
        s32 q = (s32) data_021881e4;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    } else if (lang == 1) {
        s32 q = (s32) data_02188200;
        s32 u = *(s32 *) (self + 8);
        Msg m(q);
        func_02002228(u, &m);
    }
    return self;
}
