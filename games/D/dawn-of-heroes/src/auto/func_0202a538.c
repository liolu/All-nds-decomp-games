/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bfc();               /* extern */
M2C_UNK func_020943b8();                    /* extern */

void func_0202a538(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = arg2 * 2;
    func_02092bfc(arg1, M2C_FIELD(arg0, s32 *, 0x38), temp_r4);
    func_020943b8(M2C_FIELD(arg0, s32 *, 0x38), temp_r4);
}
