#include "m2c.h"

s32 func_0205c580();                                /* extern */
M2C_UNK func_0206b9bc(s32, s32);                    /* extern */
void *func_0206bc80();                              /* extern */

u16 func_0205b638(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0205c580();
    if (temp_r0 != 0) {
        func_0206b9bc(M2C_FIELD(func_0206bc80(), s32 *, 0xC), temp_r0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
