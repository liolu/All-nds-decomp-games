/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200eed4();                         /* extern */
s32 func_0200eeec();                         /* extern */
M2C_UNK func_0200f084(); /* extern */

void func_0200f144(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_0200eed4(arg1);
    func_0200f084(arg0, temp_r4, func_0200eeec(arg1), arg2, arg3);
}
