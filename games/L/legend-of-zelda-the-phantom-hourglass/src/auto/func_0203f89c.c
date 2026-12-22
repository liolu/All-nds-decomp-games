/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203d800();     /* extern */
extern M2C_UNK data_027e0cbc;

void func_0203f89c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r0_2;

    var_r4  = arg2;
    temp_r0 = M2C_FIELD((arg0 + (var_r4 * 8)), s32 *, 0x10);
    if ((temp_r0 != 0) && (temp_r0 == arg1)) {
        return;
    }
    if (var_r4 >= 7) {
        return;
    }
loop_6:
    temp_r0_2 = M2C_FIELD((arg0 + (var_r4 * 8)), void **, 0x10);
    if (temp_r0_2 == NULL) {
        return;
    }
    func_0203d800(&data_027e0cbc, M2C_FIELD(temp_r0_2, s16 *, 0x14), 0);
    var_r4 += 1;
    if (var_r4 >= 7) {
        return;
    }
    goto loop_6;
}
