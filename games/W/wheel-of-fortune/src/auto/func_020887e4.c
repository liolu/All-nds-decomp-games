/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011f18();                    /* extern */

void func_020887e4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    if (arg1 == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 4);
        if (M2C_FIELD(temp_r1, s32 *, 0x44) != 0) {
            func_02011f18(M2C_FIELD(temp_r1, s32 *, 0x5C), arg2);
        }
    }
}
