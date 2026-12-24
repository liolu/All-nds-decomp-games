/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_0202873c(...);
void func_02043c14(...);
void func_02022588(...);
void func_020408b4(...);
extern M2C_UNK data_021de734;

void func_02040874(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_0202873c((s32) &data_021de734, arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((u32) (((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x12) > 0x25U)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        func_02043c14(arg0, var_r4 + 0x68);
    }
    func_02022588(arg0);
    func_020408b4(arg0, 1);
}
}
