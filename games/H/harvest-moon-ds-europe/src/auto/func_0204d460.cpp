/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_02174b3c[], data_021815c0[];
extern s8 data_0218161c[], data_02181634[], data_0218164c[], data_02181664[], data_0218167c[];
struct G {
    u8 p[0x8e60];
    u8 lang;
};
extern G *data_021c0e20;
void func_020022e8(void *, void *);
void func_02053218(void *, void *, s32, s32, s32);
void func_02025d1c(void *);
void func_02018d34(void *);
void func_02026644(void *);
void func_02026678(void *, s32, s32);
void func_020261a4(void *, s32, s32, s32, s32);
void func_02018e24(void *, void *, s32);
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
        p   = data_02174b3c;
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
extern "C" void *func_0204d460(u8 *self, void *h) {
    func_02053218(self, h, 0x37, 4, 0);
    *(s8 **) self = data_021815c0;
    func_02025d1c(self + 0x1E38);
    func_02018d34(self + 0x1E44);
    func_02026644(self + 0x1E78);
    s32 lang = data_021c0e20->lang;
    if (lang == 2) {
        s32 q = (s32) data_0218161c;
        Msg m(q, 2, 1, 1);
        func_020022e8(h, &m);
    } else if (lang == 3) {
        s32 q = (s32) data_02181634;
        Msg m(q, 2, 1, 1);
        func_020022e8(h, &m);
    } else if (lang == 4) {
        s32 q = (s32) data_0218164c;
        Msg m(q, 2, 1, 1);
        func_020022e8(h, &m);
    } else if (lang == 5) {
        s32 q = (s32) data_02181664;
        Msg m(q, 2, 1, 1);
        func_020022e8(h, &m);
    } else if (lang == 1) {
        s32 q = (s32) data_0218167c;
        Msg m(q, 2, 1, 1);
        func_020022e8(h, &m);
    }
    func_02026678(self + 0x1E78, 3, 3);
    func_020261a4(self + 0x1E38, 0x17, 4, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02018e24(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
