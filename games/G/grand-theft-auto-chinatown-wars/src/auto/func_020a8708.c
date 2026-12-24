/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_0200bda4();                         /* extern */

void func_020a8708(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        func_0200bda4(temp_r5);
        func_02004948(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
