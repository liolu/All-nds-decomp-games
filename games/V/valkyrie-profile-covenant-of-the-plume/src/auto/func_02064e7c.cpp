/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"
struct VC0 {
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
s32 func_02064e7c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[4];
    s32 var_r6;

    M2C_FIELD(sp0, s32 *, 0) = (s32) (arg1);
    M2C_FIELD(sp0, s32 *, 4) = (s32) (arg2);
    M2C_FIELD(sp0, s32 *, 8) = (s32) (0);
    var_r6                   = (s32) (M2C_FIELD(arg0, s8 **, 0xC));
loop_1:
    if (var_r6 != (arg0 + 4)) {
        if (((VC0 *) (var_r6))->v((s32) (sp0)) == 1) {
            return (s32) ((s32) var_r6);
        }
        var_r6 = (s32) (M2C_FIELD(var_r6, s8 **, 8));
        goto loop_1;
    }
    return (s32) (0);
}
}
