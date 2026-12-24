/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov078_0222b3b4(...);
s32 func_020aa570(...);
void func_020a1664(...);
s32 func_ov078_0222b364(s32 arg0) {
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x2C);
    do {
        func_ov078_0222b3b4(var_r5);
        var_r4 += 1;
        var_r5 += 0x38;
    } while (var_r4 < 2);
    var_r0 = (s32) (func_020aa570(arg0 + 0x9C));
    if (var_r0 != 0) {
        func_020a1664(arg0 + 0x9C, 0);
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x9C)))->v());
    }
    return (s32) (var_r0);
}
}
