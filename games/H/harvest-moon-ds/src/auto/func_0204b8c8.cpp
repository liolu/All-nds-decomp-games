/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_02189bdc[];
extern s8 data_02189c38[], data_02189c50[], data_02189c68[], data_02189c80[], data_02189c98[];
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern G *data_021c8c5c;
void func_02002228(void *, void *);
void func_020515e8(void *, void *, s32, s32, s32);
void func_02024720(void *);
void func_02017814(void *);
void func_02025048(void *);
void func_0202507c(void *, s32, s32);
void func_02024ba8(void *, s32, s32, s32, s32);
void func_02017904(void *, void *, s32);
}
struct S {
    s32 v;
    u8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b, u8 c) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = c;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" void *func_0204b8c8(u8 *self, void *h) {
    func_020515e8(self, h, 0x37, 4, 0);
    *(s8 **) self = data_02189bdc;
    func_02024720(self + 0x1E38);
    func_02017814(self + 0x1E44);
    func_02025048(self + 0x1E78);
    s32 lang = data_021c8c5c->lang;
    if (lang == 2) {
        s32 q = (s32) data_02189c38;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 3) {
        s32 q = (s32) data_02189c50;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 4) {
        s32 q = (s32) data_02189c68;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 5) {
        s32 q = (s32) data_02189c80;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 1) {
        s32 q = (s32) data_02189c98;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    }
    func_0202507c(self + 0x1E78, 3, 3);
    func_02024ba8(self + 0x1E38, 0x17, 4, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02017904(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
