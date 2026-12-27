/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
struct W {
    u32 p : 8;
    u32 a : 3;
    u32 b : 7;
    u32 c : 6;
    u32 d : 3;
    u32 e : 2;
    u32 f : 3;
};
struct B {
    u8 type : 3;
    u8 p : 5;
    u8 x[3];
};
union C {
    W w;
    B b;
};
static inline void setc(C *c, s32 e) {
    c->b.type = 2;
    c->w.a    = 0;
    c->w.e    = e;
}
extern "C" {
extern void func_020bf9b0(s32);
extern C *func_020bf214(s32, s32, s32);
extern void func_020bf654(C *, s32, s32, s32);
extern void func_020bd7b0(s32, s32, s32);
void func_020bcfd8(void) {
    func_020bf9b0(0);
    C *c0 = func_020bf214(0, 0x17, 0x11);
    func_020bf654(c0, 0, 0x17, 0x11);
    C *c1      = func_020bf214(0, 0x18, 0x11);
    C *c2      = func_020bf214(0, 0x17, 0x12);
    C *c3      = func_020bf214(0, 0x18, 0x12);
    c0->b.type = 2;
    c0->w.a    = 0;
    c0->w.b    = 0;
    c0->w.c    = 0x1D;
    c0->w.d    = 4;
    c0->w.f    = 6;
    c0->w.e    = 0;
    *c1        = *c0;
    c1->w.e    = 1;
    setc(c2, 2);
    setc(c3, 3);
    func_020bd7b0(0, 0x17, 0x11);
}
}
