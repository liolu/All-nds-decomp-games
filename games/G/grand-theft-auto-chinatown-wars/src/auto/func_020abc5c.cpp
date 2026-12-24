/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74b8(...);
s32 func_020abc5c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74b8(arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x37) != 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
