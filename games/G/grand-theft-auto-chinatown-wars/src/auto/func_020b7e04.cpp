/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74bc(...);
void func_020b7e04(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74bc(arg0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x33) != 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        M2C_FIELD(var_r4, s8 *, 0x5D0)  = (s8) ((s8) arg2);
        M2C_FIELD(var_r4, s32 *, 0x5BC) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0));
        M2C_FIELD(var_r4, s32 *, 0x5C0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 4));
        M2C_FIELD(var_r4, s32 *, 0x5C4) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 8));
    }
}
}
