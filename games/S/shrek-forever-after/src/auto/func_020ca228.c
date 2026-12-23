/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02048d2c();                            /* extern */
M2C_UNK func_0204a210();                         /* extern */
s32 func_0204a2d4();                                /* extern */

void func_020ca228(void *arg0) {
    s32 temp_r4;

    if ((M2C_FIELD(arg0, s32 *, 8) != 0) && (func_0204a2d4() == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
            func_02048d2c();
            M2C_FIELD(arg0, u8 *, 0xC) = 0U;
        }
        temp_r4                   = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        if (temp_r4 != 0) {
            func_0204a210(temp_r4);
            func_0200871c(temp_r4);
        }
    }
}
