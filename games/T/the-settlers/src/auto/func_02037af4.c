#include "m2c.h"

M2C_UNK func_02037b1c();                            /* extern */
M2C_UNK func_02037b54();                            /* extern */

s32 func_02037af4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 6) {
        if (arg2 == 7) {
            func_02037b54();
        }
    } else {
        func_02037b1c();
    }
    return 0;
}
