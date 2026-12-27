/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 *data_021c8c5c;
extern u8 data_0217fd78[], data_0217fd90[], data_0217fd9c[], data_0217fda8[], data_0217fdb8[];
void func_02002228(s32, void *);
void func_020210c8(void *, void *, s32);
}
struct K {
    void *vt;
    s32 x;
};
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
static inline void clr(void *p) {
    s32 *b = (s32 *) p;
    b[1]   = 0;
    b[0]   = 0;
}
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
extern "C" void func_0201cbe4(u8 *self, s32 a1) {
    s32 v = data_021c8c5c[0x8E5C];
    if (v == 2) {
        u8 *t = data_0217fd78;
        if (a1 != 0) {
            s32 h = *(s32 *) (self + 8);
            Msg m(t);
            func_02002228(h, &m);
        } else {
            K k;
            s32 *b = (s32 *) &k;
            b[0]   = 0;
            b[1]   = 0;
            k.vt   = t;
            func_020210c8(self + 0x23B4, &k, 0);
        }
    } else if (v == 3) {
        u8 *t = data_0217fd90;
        if (a1 != 0) {
            s32 h = *(s32 *) (self + 8);
            Msg m(t);
            func_02002228(h, &m);
        } else {
            K k;
            s32 *b = (s32 *) &k;
            b[0]   = 0;
            b[1]   = 0;
            k.vt   = t;
            func_020210c8(self + 0x23B4, &k, 0);
        }
    } else if (v == 4) {
        u8 *t = data_0217fd9c;
        if (a1 != 0) {
            s32 h = *(s32 *) (self + 8);
            Msg m(t);
            func_02002228(h, &m);
        } else {
            K k;
            s32 *b = (s32 *) &k;
            b[0]   = 0;
            b[1]   = 0;
            k.vt   = t;
            func_020210c8(self + 0x23B4, &k, 0);
        }
    } else if (v == 5) {
        u8 *t = data_0217fda8;
        if (a1 != 0) {
            s32 h = *(s32 *) (self + 8);
            Msg m(t);
            func_02002228(h, &m);
        } else {
            K k;
            s32 *b = (s32 *) &k;
            b[0]   = 0;
            b[1]   = 0;
            k.vt   = t;
            func_020210c8(self + 0x23B4, &k, 0);
        }
    } else if (v == 1) {
        u8 *t = data_0217fdb8;
        if (a1 != 0) {
            s32 h = *(s32 *) (self + 8);
            Msg m(t);
            func_02002228(h, &m);
        } else {
            K k;
            s32 *b = (s32 *) &k;
            b[0]   = 0;
            b[1]   = 0;
            k.vt   = t;
            func_020210c8(self + 0x23B4, &k, 0);
        }
    }
}
