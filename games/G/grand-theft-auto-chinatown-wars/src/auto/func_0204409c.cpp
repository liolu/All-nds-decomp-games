/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_020225b0(...);
void func_02043c14(...);
void func_0204409c(s32 arg0, s32 arg1) {
    s32 sp0[3];
    s32 *var_r4_2;
    s32 var_r4;

    var_r4 = (s32) (arg1);
    func_020225b0(arg0);
    if ((var_r4 == 0) || ((u32) (((VC0 *) ((M2C_UNK *) var_r4))->v() - 0x12) > 0x25U)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        var_r4_2 = (s32 *) (var_r4 + 0x68);
    } else {
        (*(s32 *) sp0)           = 0;
        M2C_FIELD(sp0, s32 *, 4) = (s32) (0);
        M2C_FIELD(sp0, s32 *, 8) = (s32) (0);
        var_r4_2                 = (s32 *) (sp0);
    }
    func_02043c14(arg0, (s32) var_r4_2);
}
}
