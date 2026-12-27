/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217f588[], data_0218c808[];
extern s8 data_0218c864[], data_0218c87c[], data_0218c894[], data_0218c8ac[], data_0218c8c4[];
struct G {
    u8 p[0x8e60];
    u8 lang;
};
extern G *data_021cba20;
void func_02002228(void *, void *);
void func_0205214c(void *, void *, s32, s32, s32);
void func_02025050(void *);
void func_02018140(void *);
void func_02025978(void *);
void func_020259ac(void *, s32, s32);
void func_020254d8(void *, s32, s32, s32, s32);
void func_02018230(void *, void *, s32);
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
        p   = data_0217f588;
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
extern "C" void *func_0204c40c(u8 *self, void *h) {
    func_0205214c(self, h, 0x37, 4, 0);
    *(s8 **) self = data_0218c808;
    func_02025050(self + 0x1E38);
    func_02018140(self + 0x1E44);
    func_02025978(self + 0x1E78);
    s32 lang = data_021cba20->lang;
    if (lang == 2) {
        s32 q = (s32) data_0218c864;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 3) {
        s32 q = (s32) data_0218c87c;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 4) {
        s32 q = (s32) data_0218c894;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 5) {
        s32 q = (s32) data_0218c8ac;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    } else if (lang == 1) {
        s32 q = (s32) data_0218c8c4;
        Msg m(q, 2, 1, 1);
        func_02002228(h, &m);
    }
    func_020259ac(self + 0x1E78, 3, 3);
    func_020254d8(self + 0x1E38, 0x17, 4, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02018230(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
