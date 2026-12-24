/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020a787c(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abf34(...);
s32 func_ov079_02221b54(s32 arg0) {
    s32 var_r0;

    func_020a787c(arg0 + 0x50, 0x1E);
    func_020a787c(arg0 + 0x58, 0x3C);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        if (func_020a6f30(arg0 + 0x40) != 0) {
            func_020abf34(arg0 + 0x40, 0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
    }
    var_r0 = (s32) (func_020a74d8(arg0 + 0x48));
    if (var_r0 != 0) {
        if (func_020a6f30(arg0 + 0x48) != 0) {
            func_020abf34(arg0 + 0x48, 0);
        }
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x48)))->v());
    }
    return (s32) (var_r0);
}
}
