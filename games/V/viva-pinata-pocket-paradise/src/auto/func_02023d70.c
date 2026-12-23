/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020054a8();                 /* extern */
M2C_UNK func_020238b0();                 /* extern */
s32 func_020238f4();                                /* extern */

void func_02023d70(void *arg0, s32 arg1) {
    s32 temp_r1;

    if ((func_020238f4() != 0) && ((temp_r1 = M2C_FIELD(arg0, s32 *, 0x10), (temp_r1 < 2)) || (arg1 != 0))) {
        func_020238b0(arg0, temp_r1 + 1);
        if (M2C_FIELD(arg0, s32 *, 0x10) == 2) {
            func_020054a8(M2C_FIELD(arg0, s32 *, 0xC), arg0);
        }
    }
}
