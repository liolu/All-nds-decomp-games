#include "m2c.h"

s32 func_0200afe8();                          /* extern */
s32 func_020cc0e4();                                /* extern */
M2C_UNK func_020cc094();                            /* extern */

void func_0200afb0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_020cc0e4() == 0) {
        return;
    }
    if (func_0200afe8(arg0) == 0) {
        return;
    }
    func_020cc094();
}
