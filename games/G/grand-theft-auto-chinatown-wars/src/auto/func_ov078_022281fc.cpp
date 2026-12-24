/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov078_022281fc(s8 *arg0) {
    s32 var_r4;
    s8 *var_r5;

    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x188) > 0) {
        var_r5 = (s8 *) ((s8 *) (arg0 + 0x1C));
        do {
            if (func_020a74d8((s32) var_r5) != 0) {
                ((VC0 *) (var_r5))->v();
            }
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x188));
    }
}
}
