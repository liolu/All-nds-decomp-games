#include "m2c.h"
struct O {
    s32 f0, f4, f8;
    u8 pc[4];
    s8 f10;
    u8 p11[0xB];
    u8 f1c, f1d, f1e, f1f;
    s8 f20, f21;
    u8 p22[6];
    s32 f28, f2c, f30;
    u8 f34, f35;
    u8 b0 : 1;
    u8 brest : 7;
    u8 p37;
    u8 sub[4];
};
extern "C" {
struct D {
    s32 p[4];
    s32 f10;
};
extern const s32 data_0215fde0[];
extern void func_0212ed34(s32, void *, s8, s32);
extern void func_0212ea20(void *, s8, s32);
void func_0211756c(O *o) {
    o->f0  = 0;
    o->f10 = 2;
    o->f4  = 0;
    o->f8  = 0;
    o->f1c = 0;
    o->f1d = 0;
    o->f1e = 0;
    o->f20 = -1;
    o->f1f = 0;
    o->f21 = -1;
    func_0212ed34(data_0215fde0[4], o->sub, -1, 0);
    o->f34 = 3;
    o->f28 = 0;
    o->f2c = 0;
    o->f30 = 0;
    func_0212ea20(o->sub, 0, 0);
    o->b0 = 0;
}
}
