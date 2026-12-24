#include "m2c.h"

void *func_0206215c(u16);                           /* extern */

s32 func_020950f4(u16 *arg0, u16 *arg1) {
    void *temp_r4;

    temp_r4 = func_0206215c(*arg0);
    return M2C_FIELD(temp_r4, u16 *, 0x5A) - M2C_FIELD(func_0206215c(*arg1), u16 *, 0x5A);
}
