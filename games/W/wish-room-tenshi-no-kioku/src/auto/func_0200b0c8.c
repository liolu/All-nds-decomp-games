#include "m2c.h"

s32 func_0200b100();                          /* extern */
s32 func_020cd174();                                /* extern */
M2C_UNK func_020cd1a4();                            /* extern */

void func_0200b0c8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_020cd174() == 0) {
        return;
    }
    if (func_0200b100(arg0) == 0) {
        return;
    }
    func_020cd1a4();
}
