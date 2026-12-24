/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov098_02221fcc();
s32 func_ov098_022247f0(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    var_r4_2 = M2C_FIELD(arg0, s32 *, 0x680);
    if (var_r4_2 < 0xC) {
        var_r5 = arg0 + 0x1C + (0x88 * var_r4_2);
        do {
            if (func_ov098_02221fcc((s32) var_r5) == 0) {
                return var_r4_2;
            }
            var_r4_2 += 1;
            var_r5 += 0x88;
        } while (var_r4_2 < 0xC);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x680) > 0) {
        var_r5_2 = arg0 + 0x1C;
        do {
            if (func_ov098_02221fcc((s32) var_r5_2) == 0) {
                return var_r4;
            }
            var_r4 += 1;
            var_r5_2 += 0x88;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x680));
    }
    return -1;
}
