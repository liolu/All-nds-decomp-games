/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffb064();  /* extern */

void func_02070c18(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void *temp_r4;

    var_r4 = M2C_FIELD(arg0, s8 *, 0x6B) + (M2C_FIELD(arg0, s8 *, 0x6A) - 1);
    if (var_r4 < 0) {
        var_r4 += 2;
    }
    if (var_r4 >= 2) {
        var_r4 -= 2;
    }
    temp_r4 = arg0 + (0x34 * var_r4);
    func_01ffb064(arg0, M2C_FIELD(temp_r4, u16 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x20), arg1, arg2);
}
