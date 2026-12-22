#include "m2c.h"

M2C_UNK func_0203eae4();                            /* extern */
M2C_UNK func_0203eaf4();                            /* extern */
s32 func_020580cc();                                /* extern */

void func_02058608(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020580cc() == 0) {
        return;
    }
    if (arg2 == 1) {
        func_0203eae4();
        return;
    }
    func_0203eaf4();
}
