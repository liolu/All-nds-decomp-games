/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020de6dc();                             /* extern */
s32 func_020de798();                                /* extern */
M2C_UNK func_020df2b0();                            /* extern */
M2C_UNK func_020df2e4();                            /* extern */
M2C_UNK func_020df2ec();                         /* extern */
M2C_UNK func_020df304();                         /* extern */

void func_020df27c(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020de6dc(1);
    temp_r0 = func_020de798();
    if (temp_r0 < 4) {
        func_020df2b0();
        return;
    }
    if (temp_r0 < 5) {
        func_020df2e4();
        return;
    }
    if (temp_r0 == 5) {
        func_020df2ec(temp_r4);
        return;
    }
    func_020df304(temp_r4);
}
