/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_02189cac[], data_02189cc4[], data_02189cdc[], data_02189cec[], data_02189cf8[];
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern G *data_021c8c5c;
void func_02002228(s32, void *);
s32 func_02051a7c(void *, void *);
s32 func_020c7660(s32);
s32 func_020c5828(s32);
void func_0212ea20(void *, s32, s32);
s32 func_020251fc(void *, s32);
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
extern "C" s32 func_0204bc88(u8 *self, void *b) {
    if (func_02051a7c(self, b) != 0) {
        return 0;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    switch (*(s32 *) (self + 0x1E74)) {
        case 0: {
            s32 v = func_020c5828(5);
            func_0212ea20(self + 0x1E58, 0, 0);
            s32 q = func_020251fc(self + 0x1E78, v);
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 1);
            func_02002228(u, &m);
            *(s32 *) (self + 0x1E74) = *(s32 *) (self + 0x1E74) + 1;
            return 0;
        }
        case 1: {
            func_0212ea20(self + 0x1E58, 1, 0);
            s32 lang = data_021c8c5c->lang;
            if (lang == 2) {
                s32 q = (s32) data_02189cac;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 0);
                func_02002228(u, &m);
            } else if (lang == 3) {
                s32 q = (s32) data_02189cc4;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 0);
                func_02002228(u, &m);
            } else if (lang == 4) {
                s32 q = (s32) data_02189cdc;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 0);
                func_02002228(u, &m);
            } else if (lang == 5) {
                s32 q = (s32) data_02189cec;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 0);
                func_02002228(u, &m);
            } else if (lang == 1) {
                s32 q = (s32) data_02189cf8;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 0);
                func_02002228(u, &m);
            }
            *(s32 *) (self + 0x1E74) = *(s32 *) (self + 0x1E74) + 1;
            return 0;
        }
    }
    return 0;
}
