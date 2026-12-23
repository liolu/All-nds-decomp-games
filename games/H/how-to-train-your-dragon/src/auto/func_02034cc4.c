/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034878();                            /* extern */
M2C_UNK func_020cf974();          /* extern */
M2C_UNK func_020cfd5c();                         /* extern */
M2C_UNK func_020cfe70();                         /* extern */
s32 func_020cfeb4();                                /* extern */

void func_02034cc4(void) {
    s32 temp_r4;

    func_02034878();
    func_020cf974(0, 0, 0, 0);
    temp_r4 = func_020cfeb4();
    func_020cfd5c(1);
    func_020cfe70(temp_r4);
}
