/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02048d00();                         /* extern */
M2C_UNK func_0204a210();                         /* extern */
M2C_UNK func_0204a25c();                            /* extern */

void func_020ca1c4(void *arg0) {
    s32 temp_r4;

    func_02048d00(0);
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204a25c();
        temp_r4                   = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        if (temp_r4 != 0) {
            func_0204a210(temp_r4);
            func_0200871c(temp_r4);
        }
    }
}
