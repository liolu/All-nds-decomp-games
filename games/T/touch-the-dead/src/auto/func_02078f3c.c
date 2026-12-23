/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02078f3c(void *arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (0xFFFFFEFB & M2C_FIELD(temp_r4, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, void **, 0x3C) = arg1;
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (0x104 | M2C_FIELD(arg1, s32 *, 0x1C));
    }
    return M2C_FIELD(arg0, void **, 0x3C);
}
