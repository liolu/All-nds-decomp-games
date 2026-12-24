/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_020c3474(...);
s32 func_020c3810(...);
void func_020c3320(...);
void func_020c37bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, u8 arg5) {
    s32 temp_r6;
    s32 var_r4;

    var_r4 = (s32) (arg1);
    func_020c3474(arg0, 0);
    temp_r6 = (s32) (func_020c3810(arg0, 0, var_r4, arg3, (s32) arg4));
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) var_r4))->v() - 0x37) != 0)) {
        var_r4 = (s32) (0);
    }
    func_020c3320(arg0, var_r4, temp_r6, arg2, (s32) arg5, 0);
}
}
