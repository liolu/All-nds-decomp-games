#include "m2c.h"

s32 func_ov002_02199e64();                          /* extern */
s32 func_ov002_0219a170(); /* extern */

s32 func_ov002_02199d6c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 >= 0x2710) {
        return 0;
    }
    if (func_ov002_02199e64() == 0) {
        return 0;
    }
    return func_ov002_0219a170(arg0, arg1, arg2, 1);
}
