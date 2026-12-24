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
struct VC3 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020aced0(...);
s32 func_020a6f4c(...);
void func_020abf34(...);
s32 func_ov039_022233bc(s32 arg0) {
    s32 var_r0;

    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020aced0(arg0 + 0x5C);
        if (func_020a6f4c(arg0 + 0x5C) != 0) {
            func_020abf34(arg0 + 0x5C, 0);
        }
        ((VC2 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    if (func_020a74d8(arg0 + 0x64) != 0) {
        func_020aced0(arg0 + 0x64);
        if (func_020a6f4c(arg0 + 0x64) != 0) {
            func_020abf34(arg0 + 0x64, 0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x64)))->v();
    }
    var_r0 = (s32) (func_020a74d8(arg0 + 0xA4));
    if (var_r0 != 0) {
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0xA4)))->v());
    }
    return (s32) (var_r0);
}
}
