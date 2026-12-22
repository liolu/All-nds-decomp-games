#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151430;
extern void *data_02151434;

s32 func_020677a0(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r2;
    u8 *var_r3;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x158);
    func_0206a48c();
    var_r2 = 0;
    var_r1 = M2C_FIELD(data_02151430, u8 *, 0x28) - 1;
    if (var_r1 >= 0) {
        var_r3 = M2C_FIELD(data_02151434, s32 *, 0x14) + var_r1;
    loop_2:
        if (arg2 != *var_r3) {
            var_r3 -= 1;
            var_r1 -= 1;
            var_r2 += 1;
            if (var_r1 >= 0) {
                goto loop_2;
            }
        }
    }
    return (var_r2 * 0x30) + (temp_r4 + 0x10);
}
