/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d0a64();         /* extern */
M2C_UNK func_020d0d4c();                            /* extern */
extern M2C_UNK data_02117760;
extern M2C_UNK func_020d0d40;

s32 func_020d0b30(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020d0a64(arg0, &func_020d0d40, 0);
    M2C_FIELD(&data_02117760, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_020d0d4c();
    }
    return M2C_FIELD(&data_02117760, s32 *, 0x10);
}
