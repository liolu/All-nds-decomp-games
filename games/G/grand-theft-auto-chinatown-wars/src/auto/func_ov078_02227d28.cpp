/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
s32 func_ov078_02227d28(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s8 *var_r5;
    s8 *var_r5_2;

    var_r4_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x230));
    if (var_r4_2 < 6) {
        var_r5 = (s8 *) (arg0 + 0x1C + (var_r4_2 * 8));
        do {
            if (func_020a74d8((s32) var_r5) == 0) {
                return (s32) (var_r4_2);
            }
            var_r4_2 += 1;
            var_r5 += 8;
        } while (var_r4_2 < 6);
    }
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x230) > 0) {
        var_r5_2 = (s8 *) (arg0 + 0x1C);
        do {
            if (func_020a74d8((s32) var_r5_2) == 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
            var_r5_2 += 8;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x230));
    }
    return (s32) (-1);
}
}
