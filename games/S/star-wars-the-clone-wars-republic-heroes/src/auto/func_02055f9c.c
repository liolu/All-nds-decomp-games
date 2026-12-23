/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055b68();                            /* extern */
s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */

void func_02055f9c(void) {
    s32 temp_r4;

    temp_r4 = func_020570e4();
    func_02055b68();
    func_020570f8(temp_r4);
}
