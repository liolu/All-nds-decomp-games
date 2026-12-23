/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a69c0();                      /* extern */
M2C_UNK func_020cffb0();                      /* extern */
s32 func_020e4ba0();                                /* extern */

void func_020a6974(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r0 != 0) && (temp_r0 == 1) && (func_020e4ba0() != 0)) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020a69c0(arg0);
    func_020cffb0(arg0 + 0x74);
}
