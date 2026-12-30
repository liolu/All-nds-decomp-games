#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_ov000_01ffaf68();                   /* extern */
M2C_UNK func_ov000_01ffb4c4();                      /* extern */

void func_0209c8f8(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        func_ov000_01ffb4c4();
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xB4);
        if (temp_r4 != 0) {
            func_ov000_01ffaf68(temp_r4);
            func_02004f18(temp_r4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
}
