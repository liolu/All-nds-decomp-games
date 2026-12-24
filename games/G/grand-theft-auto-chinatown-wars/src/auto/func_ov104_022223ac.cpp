/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov104_022223ac(s8 *arg0) {
    s32 var_r4;
    s8 *var_r5;

    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) > 0) {
        var_r5 = (s8 *) ((s8 *) (arg0 + 0x20));
        do {
            if (func_020a74d8((s32) var_r5) != 0) {
                ((VC0 *) (var_r5))->v();
            }
            var_r4 += 1;
            var_r5 += 0x50;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x15C));
    }
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x180) = (s32) (0);
}
}
