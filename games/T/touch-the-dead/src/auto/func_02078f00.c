/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207776c();              /* extern */
M2C_UNK func_020777e8();              /* extern */

void *func_02078f00(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x1C) & ~8);
        func_0207776c(arg0 + 0x20, M2C_FIELD(arg0, void **, 0x40));
    }
    M2C_FIELD(arg0, void **, 0x40) = arg1;
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (8 | M2C_FIELD(arg1, s32 *, 0x1C));
        func_020777e8(arg0 + 0x20, M2C_FIELD(arg0, void **, 0x40));
    }
    return M2C_FIELD(arg0, void **, 0x40);
}
