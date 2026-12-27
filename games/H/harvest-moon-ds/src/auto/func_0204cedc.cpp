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
extern s8 data_0217c7e8[];
extern u8 data_021c8cd0;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
void func_02002228(s32, void *);
s32 func_020c7660(s32);
void func_020ca314(s32);
void func_020ca11c(s32, s32);
void func_020c62fc(s32, s32, s32);
s32 func_0201737c(void *, void *);
s32 func_020251fc(void *, s32);
void func_0202d5f0(void *, s32);
void func_0204d2bc(void *, s32);
void func_0204d37c(void *, s32);
s32 func_021211a4(void *);
void func_0204d410(void *, s32);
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
extern "C" s32 func_0204cedc(u8 *self, void *b) {
    if (func_020c7660(0) != 0) {
        return 0;
    }
    ((V *) (self + 0x2400))->v3();
    if (*(s32 *) (self + 0x243C) == 1) {
        func_020ca314(*(u16 *) (self + 0x2488));
        func_020ca11c(0x6D, 2);
        *(u8 *) (self + 0x2440) = 1;
        func_020c62fc(7, 1, 0);
        return 0;
    }
    if (func_0201737c(self, b) != 0) {
        return 0;
    }
    switch (*(u16 *) (self + 0x2DB4)) {
        case 0: {
            s32 q = func_020251fc(self + 0x2DB8, 0);
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
            *(u16 *) (self + 0x2DB4) = *(u16 *) (self + 0x2DB4) + 1;
            return 0;
        }
        case 1: {
            *(s16 *) (self + 0x2480) = *(s16 *) (self + 0x2480) + 8;
            *(s32 *) (self + 0x2454) = *(s16 *) (self + 0x2480) << 8;
            *(s16 *) (self + 0x2482) = *(s16 *) (self + 0x2482) - 0x100;
            s32 y                    = *(s16 *) (self + 0x2482) >> 8;
            if (y < 0) {
                y = 0;
            }
            *(u16 *) 0x4001052 = y | ((16 - y) << 8);
            if (y <= 0) {
                *(u16 *) (self + 0x2DB4) = *(u16 *) (self + 0x2DB4) + 1;
            }
            return 0;
        }
        default:
            func_0202d5f0(self + 0x27AC, 1);
            if (data_021c8cd0 & 8) {
                s32 y = data_021c8cdc >> 3;
                if (y >= 4 && y < 0x1C) {
                    s32 i = ((data_021c8cd8 >> 3) - 9) >> 1;
                    if ((u32) i < 7) {
                        func_0204d2bc(self, i + (*(u16 *) (self + 0x27C8) >> 4));
                        return 0;
                    }
                }
            }
            ((V *) (self + 0x23C0))->v3();
            if (*(s32 *) (self + 0x23FC) != 2) {
                return 0;
            }
            func_020ca11c(0x6D, 2);
            func_0204d37c(self, 0x1A);
            func_0204d410(self, func_021211a4(b));
            s32 q = func_020251fc(self + 0x2DB8, 1);
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 0, 0, 0);
            func_02002228(u, &m);
            return 0;
    }
}
