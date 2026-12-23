/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014374();                     /* extern */

void func_020a4914(void *arg0, u8 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, u8 *, 0x14) = arg1;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0) {
        func_02014374(temp_r0, M2C_FIELD(arg0, u8 *, 0x14));
    }
}
