/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
struct VC5 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
s32 func_0209e280(s32 arg0) {
    u32 var_r4;
    s32 temp_r0;
    s32 var_r5;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r4_5;
    u32 var_r4_6;
    s8 *var_r5_2;
    s8 *var_r5_3;
    s8 *var_r5_4;
    s8 *var_r5_5;
    s8 *var_r5_6;

    var_r4 = (u32) (0);
    var_r5 = (s32) (arg0);
    do {
        ((VC5 *) ((M2C_UNK *) var_r5))->v();
        var_r4 += 1;
        var_r5 += 0x78;
    } while (var_r4 < 3U);
    var_r4_2 = (u32) (0);
    var_r5_2 = (s8 *) (arg0 + 0x16C);
    do {
        ((VC4 *) (var_r5_2))->v();
        var_r4_2 += 1;
        var_r5_2 += 0x34;
    } while (var_r4_2 < 3U);
    var_r4_3 = (u32) (0);
    var_r5_3 = (s8 *) (arg0 + 0x20C);
    do {
        ((VC3 *) (var_r5_3))->v();
        var_r4_3 += 1;
        var_r5_3 += 0x24;
    } while (var_r4_3 < 3U);
    var_r4_4 = (u32) (0);
    var_r5_4 = (s8 *) (arg0 + 0x27C);
    do {
        ((VC2 *) (var_r5_4))->v();
        var_r4_4 += 1;
        var_r5_4 += 0x1C;
    } while (var_r4_4 < 3U);
    var_r4_5 = (u32) (0);
    var_r5_5 = (s8 *) (arg0 + 0x2D4);
    do {
        ((VC1 *) (var_r5_5))->v();
        var_r4_5 += 1;
        var_r5_5 += 0x28;
    } while (var_r4_5 < 3U);
    var_r4_6 = (u32) (0);
    var_r5_6 = (s8 *) (arg0 + 0x350);
    do {
        temp_r0 = (s32) (((VC0 *) (var_r5_6))->v());
        var_r4_6 += 1;
        var_r5_6 += 0x10;
    } while (var_r4_6 < 3U);
    return (s32) (temp_r0);
}
}
