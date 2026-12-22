#include "m2c.h"

M2C_UNK func_0201d54c();                    /* extern */

s32 func_0204f1e8(s32 arg0, s32 arg1) {
    if (arg0 != arg1) {
        func_0201d54c();
        func_0201d54c(arg0 + 0xC, arg1 + 0xC);
    }
    return arg0;
}
