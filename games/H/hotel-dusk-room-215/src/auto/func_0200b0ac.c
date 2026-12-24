#include "m2c.h"

s32 func_0200b0e4();                          /* extern */
s32 func_020cce88();                                /* extern */
M2C_UNK func_020cceb8();                            /* extern */

void func_0200b0ac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_020cce88() == 0) {
        return;
    }
    if (func_0200b0e4(arg0) == 0) {
        return;
    }
    func_020cceb8();
}
