/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74bc(...);
s32 func_020b7d84(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74bc(arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((u32) (((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x2E) > 7U)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        M2C_FIELD(var_r4, s32 *, 0x588) = (s32) ((s32) *arg1);
        return (s32) (1);
    }
    return (s32) (0);
}
}
