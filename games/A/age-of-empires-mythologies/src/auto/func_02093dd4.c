/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093d30();            /* extern */

void func_02093dd4(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (arg1 != temp_r1) {
        func_02093d30(arg0, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
        func_02093d30(arg0, M2C_FIELD(arg0, s32 *, 0xB8), 1);
    }
}
