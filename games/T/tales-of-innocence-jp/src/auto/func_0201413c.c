/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011bbc();                                /* extern */
M2C_UNK func_0206d24c();                    /* extern */
M2C_UNK func_0206d2b4();                    /* extern */

void func_0201413c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 == 0) {
        func_02011b48();
        func_0206d2b4(func_02011bbc(), M2C_FIELD(arg0, s32 *, 8));
        func_02011b48();
        func_0206d24c(func_02011bbc(), M2C_FIELD(arg0, s32 *, 4));
    }
}
