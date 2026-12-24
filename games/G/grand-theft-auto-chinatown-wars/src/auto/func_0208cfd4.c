/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02036c40();                             /* extern */
s32 func_0208cff4();                        /* extern */
M2C_UNK func_020e4818();                    /* extern */

void func_0208cfd4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02036c40(arg1);
    func_020e4818(temp_r4, func_0208cff4(arg0, arg1));
}
