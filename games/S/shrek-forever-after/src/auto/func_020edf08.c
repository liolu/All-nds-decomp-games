/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
M2C_UNK func_020ee028();                         /* extern */

void func_020edf08(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020ecc20();
    func_020ee028(arg1);
    func_020ecc34(temp_r4);
}
