/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015de8();         /* extern */
M2C_UNK func_020160d8();                            /* extern */
extern M2C_UNK data_02064570;
extern M2C_UNK func_020160cc;

s32 func_02015eb8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02015de8(arg0, &func_020160cc, 0);
    M2C_FIELD(&data_02064570, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_020160d8();
    }
    return M2C_FIELD(&data_02064570, s32 *, 0x10);
}
