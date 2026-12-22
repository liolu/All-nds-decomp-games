/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200a7bc();                            /* extern */
s32 func_0200aa70();         /* extern */
extern M2C_UNK data_020e9be8;
extern M2C_UNK func_0200a7d4;

s32 func_0200aa44(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                               = func_0200aa70(arg0, &func_0200a7d4, 0);
    M2C_FIELD(&data_020e9be8, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        func_0200a7bc();
    }
    return M2C_FIELD(&data_020e9be8, s32 *, 0xC);
}
