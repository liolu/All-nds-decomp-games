/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_ov095_02225c40(s8 *arg0) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    do {
        if ((func_020a74d8(M2C_FIELD(arg0, s32 *, 0x580) + var_r4 + 0x1C) != 0) &&
            (func_020a6f30(M2C_FIELD(arg0, s32 *, 0x580) + var_r4 + 0x1C) != 0)) {
            ((VC0 *) (((s8 *) (M2C_FIELD(arg0, s32 *, 0x580) + var_r4) + 0x1C)))->v();
        }
        var_r6 += 1;
        var_r4 += 0xA8;
    } while (var_r6 < 2);
}
}
