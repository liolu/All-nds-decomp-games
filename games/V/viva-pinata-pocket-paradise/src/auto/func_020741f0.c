/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f50();                            /* extern */
s32 func_02092008();             /* extern */
extern M2C_UNK data_020c6680;
extern M2C_UNK func_02074fa8;

void func_020741f0(void) {
    s32 temp_r0;

    temp_r0                                = func_02092008(0xE, &func_02074fa8, 0);
    M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0;
    if (temp_r0 != 0) {
        func_02074f50();
    }
}
