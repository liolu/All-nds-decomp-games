/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020349cc();                    /* extern */
M2C_UNK func_020cfab4();                    /* extern */
M2C_UNK func_020d0398();               /* extern */
s32 func_020d03b8();                        /* extern */

void func_0203bd44(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r3 != 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) - temp_r3);
        if (arg2 == func_020d03b8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4))) {
            func_020d0398(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0);
        }
        func_020cfab4(arg2, arg2 + M2C_FIELD(arg1, s32 *, 8));
        func_020349cc(2, arg2);
    }
}
