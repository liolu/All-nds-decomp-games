/* compiler: 2.0/base */
#include "m2c.h"
struct P {
    s32 x, y;
    P() {}
    P(s32 a, s32 b) {
        x = a;
        y = b;
    }
};
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_0217ee0c[];
extern P data_02151610[];
void func_02002228(s32, void *);
void func_020210c8(void *, void *, s32);
s32 func_0201dccc(void *, s32);
void func_0201dfd8(void *, s32, ...);
void func_0201e654(void *, s32);
}
struct S {
    u8 *v;
    union {
        u32 w;
        struct {
            u8 a, b, c, d;
        } f;
    };
    S &operator=(const S &o) {
        v   = o.v;
        f.a = o.f.a;
        f.b = o.f.b;
        f.c = o.f.c;
        f.d = o.f.d;
        return *this;
    }
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(u8 *q) {
        p = data_0217c7e8;
        n = 8;
        S x;
        s32 *b = (s32 *) &x;
        b[1]   = 0;
        b[0]   = 0;
        x.v    = q;
        x.f.a  = 0;
        x.f.b  = 0;
        x.f.c  = 0;
        s      = x;
    }
};
extern "C" {
void func_0201acf0(u8 *self) {
    if (*(s32 *) (self + 0x4164) == -1) {
        return;
    }
    {
        s32 t = *(s32 *) (self + 8);
        Msg m(data_0217ee0c);
        func_02002228(t, &m);
    }
    {
        s32 y = ((P *) ((u8 *) data_02151610 + 0xF4))->y;
        P p(((P *) ((u8 *) data_02151610 + 0xF4))->x, y);
        func_020210c8(self + 0x23B4, &p, y);
    }
    s32 n                    = func_0201dccc(self, *(s32 *) (self + 0x4164));
    *(s32 *) (self + 0x4164) = -1;
    *(u8 *) (self + 0x4168)  = 0;
    if (n != -1) {
        func_0201dfd8(self, n);
        func_0201e654(self, n);
    }
}
}
