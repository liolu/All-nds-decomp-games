/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d47a4(); /* extern */
M2C_UNK func_020d4e28();                            /* extern */
extern M2C_UNK data_02117a34;
extern M2C_UNK func_020d4e18;

s32 func_020d4820(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_020d47a4(arg0, arg1, &func_020d4e18, 0);
    M2C_FIELD(&data_02117a34, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020d4e28();
    }
    return M2C_FIELD(&data_02117a34, s32 *, 0x24);
}
