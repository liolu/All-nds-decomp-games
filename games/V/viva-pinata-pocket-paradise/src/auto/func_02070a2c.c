/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070cb4();              /* extern */

void func_02070a2c(void *arg0) {
    s32 var_r1;

    if ((s32) M2C_FIELD(arg0, s8 *, 0x6A) > 0) {
        func_02070cb4(arg0, arg0 + (0x34 * M2C_FIELD(arg0, s8 *, 0x6B)));
        var_r1 = M2C_FIELD(arg0, s8 *, 0x6B) + 1;
        if (var_r1 < 0) {
            var_r1 += 2;
        }
        if (var_r1 >= 2) {
            var_r1 -= 2;
        }
        M2C_FIELD(arg0, s8 *, 0x6B) = (s8) var_r1;
        M2C_FIELD(arg0, s8 *, 0x6A) = (s8) (M2C_FIELD(arg0, s8 *, 0x6A) - 1);
    }
}
