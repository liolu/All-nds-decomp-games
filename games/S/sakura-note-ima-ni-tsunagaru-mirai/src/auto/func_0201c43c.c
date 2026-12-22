#include "m2c.h"

M2C_UNK func_0201c1d0();       /* extern */
M2C_UNK func_0201c300();   /* extern */
s32 func_0201c410();                                /* extern */

void func_0201c43c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg1 != 0) {
        func_0201c1d0(func_0201c410(), arg2, arg3);
        return;
    }
    func_0201c300(arg0, arg2, arg3);
}
