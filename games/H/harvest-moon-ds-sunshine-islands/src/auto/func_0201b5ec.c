#include "m2c.h"

s32 func_0201b590();              /* extern */
M2C_UNK func_0201b888();                            /* extern */
extern M2C_UNK data_020d1fe4;
extern M2C_UNK func_0201b878;

s32 func_0201b5ec(void) {
    s32 temp_r0;

    temp_r0                                = func_0201b590(&func_0201b878, 0);
    M2C_FIELD(&data_020d1fe4, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0201b888();
    }
    return M2C_FIELD(&data_020d1fe4, s32 *, 0x10);
}
