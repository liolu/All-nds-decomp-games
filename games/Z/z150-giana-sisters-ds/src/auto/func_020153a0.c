/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015350(); /* extern */
M2C_UNK func_020156d8();                            /* extern */
extern M2C_UNK data_0206450c;
extern M2C_UNK func_020156cc;

s32 func_020153a0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02015350(arg0, arg1, &func_020156cc, 0);
    M2C_FIELD(&data_0206450c, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020156d8();
    }
    return M2C_FIELD(&data_0206450c, s32 *, 0x24);
}
