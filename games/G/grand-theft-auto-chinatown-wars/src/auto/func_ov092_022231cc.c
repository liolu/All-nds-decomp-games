/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov092_022231f8();                /* extern */

void func_ov092_022231cc(void *arg0) {
    s32 temp_r1;

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x1C) - 0x1E;
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
        if (temp_r1 < 0x2EE) {
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x2EE;
        }
    }
    func_ov092_022231f8(arg0);
}
