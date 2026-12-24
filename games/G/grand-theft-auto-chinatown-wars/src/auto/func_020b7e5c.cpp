/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74bc(...);
void func_020e57bc(...);
void func_020b7e5c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74bc(arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x35) != 0)) {
        var_r4 = (s32) (0);
    }
    if ((var_r4 != 0) && (M2C_FIELD(var_r4, u8 *, 0x5C4) == 0)) {
        func_020e57bc(var_r4);
    }
}
}
