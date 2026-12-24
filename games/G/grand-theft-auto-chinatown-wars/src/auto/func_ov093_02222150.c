/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov093_022221bc();
s32 func_ov093_022221b0();
s32 func_ov093_02222150(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    var_r4_2 = M2C_FIELD(arg0, s32 *, 0x4C4);
    if (var_r4_2 < 8) {
        do {
            if (func_ov093_022221b0(func_ov093_022221bc((s32) (arg0 + 0x1C), var_r4_2)) == 0) {
                return var_r4_2;
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 8);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C4) > 0) {
        do {
            if (func_ov093_022221b0(func_ov093_022221bc((s32) (arg0 + 0x1C), var_r4)) == 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x4C4));
    }
    return -1;
}
