/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74bc(...);
void func_020dee60(...);
void func_020b8c68(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74bc(arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x2F) != 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        func_020dee60(var_r4, arg1);
    }
}
}
