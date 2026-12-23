/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201eb2c();                    /* extern */
M2C_UNK func_02115ce0();                    /* extern */
M2C_UNK func_021165c4();               /* extern */
s32 func_021165e4();                        /* extern */

void func_0201e8f4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r3 != 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) - temp_r3);
        if (arg2 == func_021165e4(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4))) {
            func_021165c4(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0);
        }
        func_02115ce0(arg2, arg2 + M2C_FIELD(arg1, s32 *, 8));
        func_0201eb2c(2, arg2);
    }
}
