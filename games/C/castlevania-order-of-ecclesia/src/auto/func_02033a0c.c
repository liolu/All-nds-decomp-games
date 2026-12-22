#include "m2c.h"

M2C_UNK func_02033710();                            /* extern */
M2C_UNK func_0203375c();                            /* extern */

void func_02033a0c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        func_02033710();
        return;
    }
    func_0203375c();
}
