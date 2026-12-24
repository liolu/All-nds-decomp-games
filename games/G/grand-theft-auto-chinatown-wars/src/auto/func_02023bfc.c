/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02023ba8();                            /* extern */

void func_02023bfc(void *arg0, u32 arg1, s32 arg2) {
    s8 *var_r0;

    if (arg1 < 0x2EU) {
        func_02023ba8();
        if (arg2 != 0) {
            var_r0 = arg0 + 0x2A;
        } else {
            var_r0 = arg0 + 0x2B;
        }
        *var_r0                      = (s8) arg1;
        M2C_FIELD(arg0, s16 *, 0x28) = 0x1000;
    }
}
