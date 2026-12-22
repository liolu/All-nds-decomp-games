/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c0354(); /* extern */
M2C_UNK func_020c07c0();                            /* extern */
extern M2C_UNK func_020c07b8;

s32 func_020c0318(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020c0354(arg0, arg1, &func_020c07b8, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c07c0();
    return sp0;
}
