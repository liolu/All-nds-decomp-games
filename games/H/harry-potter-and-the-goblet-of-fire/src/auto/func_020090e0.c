/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02008cac();                            /* extern */
s32 func_0200910c();         /* extern */
extern M2C_UNK data_020e91b8;
extern M2C_UNK func_02008cc4;

s32 func_020090e0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200910c(arg0, &func_02008cc4, 0);
    M2C_FIELD(&data_020e91b8, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02008cac();
    }
    return M2C_FIELD(&data_020e91b8, s32 *, 0x20);
}
