/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abf34(...);
s32 func_ov067_02222898(s32 arg0) {
    s32 var_r0;

    if (func_020aa570(arg0 + 0x28) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (func_020a6f30(arg0 + 0x3C) != 0) {
            func_020abf34(arg0 + 0x3C, 0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    var_r0 = (s32) (func_020a74d8(arg0 + 0x34));
    if (var_r0 != 0) {
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x34)))->v());
    }
    return (s32) (var_r0);
}
}
