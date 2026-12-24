#include "m2c.h"

s32 func_020094e8();                                /* extern */
M2C_UNK func_0200953c(s32);                         /* extern */

s32 func_02009570(s32 arg0) {
    if (func_020094e8() != 1) {
        return 0;
    }
    func_0200953c(arg0 + 0x2C);
    return 1;
}
