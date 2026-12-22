/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02039f50();                                /* extern */
void *func_02063064();                  /* extern */

s32 func_0206306c(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02063064(func_02039f50(), arg0);
    if (temp_r0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x1162) == 0) {
        return -1;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x4C) == 0) {
        return -1;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x1C) & 0x100) {
        return M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x1161) != 0) {
        return M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    return -1;
}
