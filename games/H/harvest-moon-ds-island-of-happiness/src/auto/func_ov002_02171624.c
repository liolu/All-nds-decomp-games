#include "m2c.h"

M2C_UNK func_ov002_02172078();          /* extern */
s32 func_ov002_021721f4();                       /* extern */

void func_ov002_02171624(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
loop_1:
    if (func_ov002_021721f4(M2C_FIELD(arg0, s32 *, 4) + var_r5) == 2) {
        func_ov002_02172078((var_r4 * 0x54) + M2C_FIELD(arg0, s32 *, 4), arg1);
        return;
    }
    var_r4 += 1;
    var_r5 += 0x54;
    if (var_r4 >= 6) {
        return;
    }
    goto loop_1;
}
