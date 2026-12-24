/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020aced0(...);
void func_020ac9dc(...);
s32 func_ov056_0222596c(s32 arg0) {
    s32 var_r0;

    if (func_020aa570(arg0 + 0x20) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x20)))->v();
    }
    var_r0 = (s32) (func_020a74d8(arg0 + 0x2C));
    if (var_r0 != 0) {
        func_020aced0(arg0 + 0x2C);
        func_020ac9dc(arg0 + 0x2C, 0x100000);
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x2C)))->v());
    }
    return (s32) (var_r0);
}
}
