#include "m2c.h"

M2C_UNK func_020a9a80();                            /* extern */
M2C_UNK func_020a9ac8();                         /* extern */

void func_020a9a58(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_020a9a80();
    }
    if (arg1 == 0) {
        return;
    }
    func_020a9ac8(arg1);
}
