#include "m2c.h"

s32 func_020c79ec();                                /* extern */
M2C_UNK func_020c82cc();                         /* extern */
M2C_UNK func_020c854c();                         /* extern */
s32 func_020c85c4();                    /* extern */
M2C_UNK func_020cf2c8();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */

s32 func_020c857c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020c79ec();
    if (func_020c85c4(arg0, temp_r0) == 0) {
        return 0;
    }
    func_020c854c(temp_r0);
    func_020c82cc(temp_r0);
    func_020cf2c8();
    func_020cfd28();
    return 1;
}
