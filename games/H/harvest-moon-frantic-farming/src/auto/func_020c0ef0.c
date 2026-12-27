#include "m2c.h"

M2C_UNK func_020175ec();                    /* extern */

void func_020c0ef0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x02000002);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
