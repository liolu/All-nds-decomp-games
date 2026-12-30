#include "m2c.h"

s32 func_0200b1ac();                          /* extern */
s32 func_020cf030();                                /* extern */
M2C_UNK func_020cf060();                            /* extern */

void func_0200b174(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_020cf030() == 0) {
        return;
    }
    if (func_0200b1ac(arg0) == 0) {
        return;
    }
    func_020cf060();
}
