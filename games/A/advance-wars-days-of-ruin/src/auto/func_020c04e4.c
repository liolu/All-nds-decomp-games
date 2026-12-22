#include "m2c.h"

s32 func_020c05b0();                                /* extern */
M2C_UNK func_020c0bb0();                            /* extern */

void func_020c04e4(void) {
    if (func_020c05b0() == 0) {
        return;
    }
    func_020c0bb0();
}
