/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019d2c();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */

void func_02019590(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r5 != 0) {
        func_02019d2c(temp_r5);
        func_0206ab7c(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
