/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v(s32);
};
extern "C" {
s32 func_02064dac(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[4];
    s32 temp_r0;
    s32 var_r4;

    M2C_FIELD(sp0, s32 *, 0) = (s32) (arg1);
    M2C_FIELD(sp0, s32 *, 4) = (s32) (arg2);
    M2C_FIELD(sp0, s32 *, 8) = (s32) (0);
    var_r4                   = (s32) (M2C_FIELD(arg0, s8 **, 0xC));
loop_1:
    if (var_r4 != (arg0 + 4)) {
        if (((VC3 *) (var_r4))->v((s32) (sp0)) != 1) {
            var_r4 = (s32) (M2C_FIELD(var_r4, s8 **, 8));
            goto loop_1;
        }
    } else {
        var_r4 = (s32) (NULL);
    }
    if (var_r4 == 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(var_r4, s32 *, 0x10) == 1) {
        ((VC2 *) (var_r4))->v();
        ((VC1 *) (arg0))->v((s32) (var_r4));
    }
    if (var_r4 != 0) {
        temp_r0                        = (s32) (M2C_FIELD(var_r4, s32 *, 0x10) - 1);
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) (temp_r0);
        if ((temp_r0 == 0) && ((var_r4 + 0xC) != 0)) {
            ((VC0 *) ((s8 *) (var_r4) + 0xC))->v();
        }
    }
    return (s32) (1);
}
}
