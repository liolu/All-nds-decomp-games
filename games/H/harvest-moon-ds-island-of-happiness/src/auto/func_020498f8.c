#include "m2c.h"

s32 func_020499f4();                         /* extern */
M2C_UNK func_02049a24();                /* extern */
s32 func_02049b04();                    /* extern */
M2C_UNK func_02049b8c();                     /* extern */

void func_020498f8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02049b8c(arg1);
    func_02049a24(arg0, func_02049b04(func_020499f4(arg1), arg2));
}
