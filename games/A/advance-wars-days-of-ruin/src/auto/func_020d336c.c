#include "m2c.h"

s32 func_020d19b4();                                /* extern */
s32 func_020d29a8();                         /* extern */
extern void **data_027e0058;

u8 func_020d336c(M2C_UNK arg0) {
    u8 var_r0;

    if (func_020d19b4() == 0) {
        return 1U;
    }
    if (!(M2C_FIELD(*data_027e0058, u8 *, 0x5155) & 0x10)) {
        return 1U;
    }
    if (func_020d29a8(arg0) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
