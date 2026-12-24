/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d046c();                    /* extern */

void func_020a685c(void *arg0) {
    s32 temp_r0;

    temp_r0 = *M2C_FIELD(arg0, s32 **, 0x24);
    if (temp_r0 != 0) {
        func_020d046c(temp_r0, M2C_FIELD(arg0, s32 *, 0x28));
    }
}
