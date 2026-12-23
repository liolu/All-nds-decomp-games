/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f50();                            /* extern */
s32 func_0209298c();                  /* extern */
extern M2C_UNK data_020c6680;
extern M2C_UNK data_020c67a0;
extern M2C_UNK func_020746b8;

void func_020741a8(void) {
    s32 temp_r0;

    temp_r0                                = func_0209298c(&func_020746b8, 0);
    M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0;
    if (temp_r0 != 2) {
        func_02074f50();
    }
    M2C_FIELD(&data_020c67a0, s8 *, 0x14) = 1;
}
