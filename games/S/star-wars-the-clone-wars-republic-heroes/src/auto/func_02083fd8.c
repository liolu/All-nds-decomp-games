/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066a2c();                    /* extern */

void func_02083fd8(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r2 != 0) {
        func_02066a2c(arg1, temp_r2);
    }
}
