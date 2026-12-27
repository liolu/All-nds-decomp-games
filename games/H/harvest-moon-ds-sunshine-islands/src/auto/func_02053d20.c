/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020523d8();                         /* extern */
M2C_UNK func_020548dc();                /* extern */

void func_02053d20(void *arg0) {
    s32 var_r4;

    func_020548dc(M2C_FIELD(arg0, s32 *, 8), -1);
    var_r4 = 0;
    do {
        func_020523d8(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10));
        var_r4 += 1;
    } while (var_r4 < 2);
}
