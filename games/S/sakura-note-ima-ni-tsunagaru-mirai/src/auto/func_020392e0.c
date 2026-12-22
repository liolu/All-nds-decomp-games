#include "m2c.h"

M2C_UNK func_0203ea8c();                            /* extern */
M2C_UNK func_0203ea9c();                            /* extern */

void func_020392e0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xE8) == 0) {
        return;
    }
    if (arg1 == 1) {
        func_0203ea8c();
        return;
    }
    func_0203ea9c();
}
