/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                     /* extern */

void func_02080b54(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 != M2C_FIELD(arg0, u8 *, 0xC)) {
        M2C_FIELD(arg0, u8 *, 0xC)   = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        func_0202418c(temp_r0, arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_0202418c(temp_r0_2, arg1);
    }
}
