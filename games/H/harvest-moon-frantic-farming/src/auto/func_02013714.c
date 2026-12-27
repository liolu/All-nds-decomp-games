#include "m2c.h"

M2C_UNK func_020175ec();                /* extern */

void func_02013714(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 5);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
