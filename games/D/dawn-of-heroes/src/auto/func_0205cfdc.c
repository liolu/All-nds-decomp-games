/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205c42c();                             /* extern */
s32 func_0205c4e8();                                /* extern */
M2C_UNK func_0205d010();                            /* extern */
M2C_UNK func_0205d044();                            /* extern */
M2C_UNK func_0205d04c();                         /* extern */
M2C_UNK func_0205d064();                         /* extern */

void func_0205cfdc(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0205c42c(1);
    temp_r0 = func_0205c4e8();
    if (temp_r0 < 4) {
        func_0205d010();
        return;
    }
    if (temp_r0 < 5) {
        func_0205d044();
        return;
    }
    if (temp_r0 == 5) {
        func_0205d04c(temp_r4);
        return;
    }
    func_0205d064(temp_r4);
}
