#include "m2c.h"

M2C_UNK func_020888dc();                /* extern */
M2C_UNK func_02089c5c();                /* extern */
s32 func_0208a4e0();                     /* extern */

s32 func_0208a370(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x10) > 0) {
        do {
            func_020888dc(func_0208a4e0(arg0, var_r4), arg1);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x10));
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_02089c5c(temp_r0, arg1);
    }
    return 1;
}
