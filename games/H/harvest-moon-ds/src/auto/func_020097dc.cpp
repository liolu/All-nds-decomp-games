/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_0217d0ec[];
extern u16 data_021c8cd6, data_021c8cdc, data_021c8cd8;
extern u8 data_021c8cd0;
s32 func_020c7660(s32);
void func_020ca11c(s32, s32);
void func_020c62fc(s32, s32, s32);
void func_02002228(s32, void *);
void func_02009b80(u8 *, s32);
s32 func_0201737c(u8 *, s32);
}
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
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
extern "C" {
s32 func_020097dc(u8 *self, s32 a1) {
    if (func_020c7660(0) != 0) {
        return 0;
    }
    ((V *) (self + 0x23D0))->v3();
    if (*(s32 *) (self + 0x240C) == 1 || (data_021c8cd6 & 2)) {
        func_020ca11c(0x6D, 2);
        *(u8 *) (self + 0x23B5) = 1;
        func_020c62fc(6, 1, 0);
        return 1;
    }
    if (data_021c8cd0 & 8) {
        if (*(u8 *) (self + 0x23B4) != 0) {
            *(u8 *) (self + 0x23B4) = 0;
            s32 q                   = (s32) data_0217d0ec;
            s32 t                   = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 1);
            func_02002228(t, &m);
            return 1;
        }
        u32 col = ((data_021c8cdc >> 3) - 4) >> 2;
        if (col < 7) {
            u32 row = (u32) ((data_021c8cd8 - 0x34) >> 3) / 3 >> 0;
            if (row < 6) {
                s32 i = col + row * 7 - *(u16 *) (self + 0x23B6);
                if (i >= 0 && i < 0x1E) {
                    func_02009b80(self, i + 1);
                    return 1;
                }
            }
        }
    }
    return func_0201737c(self, a1);
}
}
