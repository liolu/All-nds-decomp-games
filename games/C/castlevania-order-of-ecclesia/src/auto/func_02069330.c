#include "m2c.h"

void *func_0206a528();                       /* extern */

s32 func_02069330(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_0206a528(arg1);
    if (M2C_FIELD(temp_r0, u16 *, 0x18) & 5) {
        return M2C_FIELD(temp_r0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(temp_r0, s32 *, 8);
}
