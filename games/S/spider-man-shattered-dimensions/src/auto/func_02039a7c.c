/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020335b8();                    /* extern */
M2C_UNK func_0211030c();                    /* extern */
M2C_UNK func_02110bd8();               /* extern */
s32 func_02110bf8();                        /* extern */

void func_02039a7c(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r3 != 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) - temp_r3);
        if (arg2 == func_02110bf8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4))) {
            func_02110bd8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0);
        }
        func_0211030c(arg2, arg2 + M2C_FIELD(arg1, s32 *, 8));
        func_020335b8(2, arg2);
    }
}
