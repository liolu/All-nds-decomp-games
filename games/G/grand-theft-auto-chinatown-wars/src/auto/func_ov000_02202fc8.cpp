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
void func_020ac9dc(...);
void func_020b7dd0(...);
s32 func_ov000_02202fc8(s32 arg0) {
    s32 var_r0;

    if (func_020a74d8(arg0 + 0x2C) != 0) {
        if (func_020a74d8(arg0 + 0x34) == 0) {
            func_020ac9dc(arg0 + 0x2C, 0x100000);
        }
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    var_r0 = (s32) (func_020a74d8(arg0 + 0x34));
    if (var_r0 != 0) {
        func_020b7dd0(arg0 + 0x34, 0);
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x34)))->v());
    }
    return (s32) (var_r0);
}
}
