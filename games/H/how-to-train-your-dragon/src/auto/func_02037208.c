/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_020371f0;

s32 *func_02037208(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020c0c98(temp_r4, 2, 8, &func_020371f0);
        func_02008784(temp_r4);
    }
    return arg0;
}
