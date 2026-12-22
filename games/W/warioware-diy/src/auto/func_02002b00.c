/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02093e28();            /* extern */
M2C_UNK func_02094f6c(); /* extern */

void func_02002b00(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    if (arg4 != 0) {
        func_02093e28(arg1, arg3);
        func_02093e28(arg2, arg3);
    }
    func_02094f6c(3, arg1, arg2, arg3);
}
