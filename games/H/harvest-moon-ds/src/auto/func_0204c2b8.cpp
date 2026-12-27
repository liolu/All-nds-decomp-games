/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern s8 data_0217c7e8[], data_02189dac[];
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern G *data_021c8c5c;
void func_02002228(s32, void *);
s32 func_020c7660(s32);
void func_020ca11c(s32, s32);
void func_020c62fc(s32, s32, s32);
s32 func_02051a7c(void *, void *);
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
extern "C" s32 func_0204c2b8(u8 *self, void *b) {
    if (func_020c7660(0) != 0) {
        return 0;
    }
    ((V *) (self + 0x1E80))->v3();
    if (*(s32 *) (self + 0x1EBC) == 1) {
        func_020ca11c(0x6D, 2);
        func_020c62fc(7, 1, 0);
        *(u8 *) (self + 0x1EC4) = 1;
        return 0;
    }
    if (func_02051a7c(self, b) != 0) {
        return 0;
    }
    if (*(s32 *) (self + 0x1EC0) == 0) {
        s32 lang = data_021c8c5c->lang;
        if (lang == 2) {
            s32 q = (s32) data_02189dac;
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
        } else if (lang == 3) {
            s32 q = (s32) data_02189dac;
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
        } else if (lang == 4) {
            s32 q = (s32) data_02189dac;
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
        } else if (lang == 5) {
            s32 q = (s32) data_02189dac;
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
        } else if (lang == 1) {
            s32 q = (s32) data_02189dac;
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
        }
        *(s32 *) (self + 0x1EC0) = *(s32 *) (self + 0x1EC0) + 1;
        return 0;
    }
    return 0;
}
