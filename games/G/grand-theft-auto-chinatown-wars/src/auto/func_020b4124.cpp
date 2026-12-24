/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74c8(...);
void func_02043c14(...);
void func_020efcf4(...);
void func_020b4124(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74c8(arg0));
    var_r4  = (s32) (temp_r0);
    func_02043c14(temp_r0, arg1);
    if ((var_r4 == 0) || ((u32) (((VC0 *) ((M2C_UNK *) var_r4))->v() - 0x2E) > 7U)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        func_020efcf4(var_r4);
    }
}
}
