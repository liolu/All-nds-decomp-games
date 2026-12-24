/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020c3810(...);
void func_020c3320(...);
void func_020c3774(s32 arg0, s8 **arg1, s32 arg2, s32 arg3, u8 arg4, s16 arg5, u8 arg6) {
    s32 temp_r7;
    s8 **var_r4;

    var_r4  = (s8 **) (arg1);
    temp_r7 = (s32) (func_020c3810(arg0, 1, arg2, (s32) arg4, (s32) arg5));
    if ((var_r4 == 0) || ((((VC0 *) (var_r4))->v() - 0x37) != 0)) {
        var_r4 = (s8 **) (NULL);
    }
    func_020c3320(arg0, (s32) var_r4, temp_r7, arg3, (s32) arg6, 0);
}
}
