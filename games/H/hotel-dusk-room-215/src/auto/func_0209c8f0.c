#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_ov000_01ffae2c();                   /* extern */
M2C_UNK func_ov000_01ffb388();                      /* extern */

void func_0209c8f0(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        func_ov000_01ffb388();
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xB4);
        if (temp_r4 != 0) {
            func_ov000_01ffae2c(temp_r4);
            func_02004f30(temp_r4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
}
