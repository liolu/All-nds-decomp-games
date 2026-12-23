/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_02080e08();                         /* extern */
M2C_UNK func_020832f4();                         /* extern */

void *func_02022758(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r5 != 0) {
        func_02080e08(temp_r5);
        func_0206ab7c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r5_2 != 0) {
        func_020832f4(temp_r5_2);
        func_0206ab7c(temp_r5_2);
    }
    return arg0;
}
