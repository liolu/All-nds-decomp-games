/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_ov087_022270e4(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    var_r4_2 = M2C_FIELD(arg0, s32 *, 0x434);
    if (var_r4_2 < 8) {
        var_r5 = arg0 + 0x3E0 + (var_r4_2 * 8);
        do {
            if (func_020a74d8((s32) var_r5) == 0) {
                return var_r4_2;
            }
            var_r4_2 += 1;
            var_r5 += 8;
        } while (var_r4_2 < 8);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x434) > 0) {
        var_r5_2 = arg0 + 0x3E0;
        do {
            if (func_020a74d8((s32) var_r5_2) == 0) {
                return var_r4;
            }
            var_r4 += 1;
            var_r5_2 += 8;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x434));
    }
    return -1;
}
