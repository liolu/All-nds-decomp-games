/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cd64();                             /* extern */
s32 func_0210ce20();                                /* extern */
M2C_UNK func_0210d938();                            /* extern */
M2C_UNK func_0210d96c();                            /* extern */
M2C_UNK func_0210d974();                         /* extern */
M2C_UNK func_0210d98c();                         /* extern */

void func_0210d904(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0210cd64(1);
    temp_r0 = func_0210ce20();
    if (temp_r0 < 4) {
        func_0210d938();
        return;
    }
    if (temp_r0 < 5) {
        func_0210d96c();
        return;
    }
    if (temp_r0 == 5) {
        func_0210d974(temp_r4);
        return;
    }
    func_0210d98c(temp_r4);
}
