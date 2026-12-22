#include "m2c.h"

s32 func_020c79ec();                                /* extern */
M2C_UNK func_020c8624();                /* extern */
M2C_UNK func_020c879c();                            /* extern */
M2C_UNK func_020c8d0c();                     /* extern */

void func_020c8d50(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020c79ec();
    func_020c879c();
    func_020c8d0c(arg0);
    func_020c8624(arg0, temp_r4);
}
