/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055b78();                         /* extern */

void func_0206d24c(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0                   = M2C_FIELD(arg1, s32 *, 8) - 1;
    M2C_FIELD(arg1, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        func_02055b78(M2C_FIELD(arg1, s32 *, 4));
    }
}
