/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
M2C_UNK func_02057fe0();                         /* extern */

void func_02057ec4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020570e4();
    func_02057fe0(arg1);
    func_020570f8(temp_r4);
}
