/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

struct H {
    u16 v;
};

extern "C" u16 Color_Rgb888ToRgb555(s32);

struct VX {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9(s32, H);
};

struct Own {
    u8 unk_0[0x18];
    VX **tbl;
};

extern "C" void SpritePaletteSet_SetColor(Own *arg0, s32 arg1, s32 arg2) {
    H h;
    s32 idx;
    VX **tbl;
    tbl = arg0->tbl;
    idx = arg1 / 16;
    h.v = Color_Rgb888ToRgb555(arg2);
    tbl[idx]->f9(arg1 % 16, h);
}
