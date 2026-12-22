/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200eed4();                         /* extern */
s32 func_0200eeec();                         /* extern */
M2C_UNK func_0200ef44();           /* extern */

void func_0200ef78(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0200eed4(arg1);
    func_0200ef44(arg0, temp_r4, func_0200eeec(arg1));
}
