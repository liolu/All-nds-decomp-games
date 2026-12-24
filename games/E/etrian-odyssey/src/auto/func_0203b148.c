#include "m2c.h"

M2C_UNK func_02017454(s32, s32, s32, s32);          /* extern */
M2C_UNK func_02017810(s32, s32, s32, s32, s32);     /* extern */
extern s32 data_020c1d78;
extern M2C_UNK data_020c1d90;

void func_0203b148(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_r3;
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;

    var_r3 = &data_020c1d78;
    var_r2 = 0;
loop_1:
    if ((s32) *var_r3 >= arg1) {
        var_r0 = (var_r2 * 0xC) + (s32) &data_020c1d78;
    } else {
        var_r2 += 1;
        var_r3 = (s32 *) ((s8 *) var_r3 + 0xC);
        if (var_r2 >= 3) {
            var_r0 = (s32) &data_020c1d90;
        } else {
            goto loop_1;
        }
    }
    temp_r2 = M2C_FIELD(var_r0, s32 *, 8);
    temp_r0 = M2C_FIELD(var_r0, s32 *, 4);
    func_02017454(temp_r0, temp_r0, temp_r2, temp_r2);
    if (arg1 == 0) {
        return;
    }
    var_r2_2 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 != 0x400) {
        if (arg1 == 0) {
            var_r2_2 = 0;
        } else {
            var_r2_2 = (s32) (var_r2_2 * arg1) >> 0xA;
        }
    }
    func_02017810(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), var_r2_2, M2C_FIELD(arg0, s32 *, 0xC), arg2);
}
