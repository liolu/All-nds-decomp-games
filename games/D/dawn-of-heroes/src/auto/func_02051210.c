/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020947dc();               /* extern */

void func_02051210(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != -1) {
        func_020947dc(0, temp_r1, arg1);
    }
}
