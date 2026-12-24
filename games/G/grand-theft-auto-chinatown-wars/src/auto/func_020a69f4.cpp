/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74d0(...);
void func_0204ddec(...);
void func_020a69f4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74d0(arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x27) != 0)) {
        var_r4 = (s32) (0);
    }
    func_0204ddec(var_r4, arg1);
}
}
