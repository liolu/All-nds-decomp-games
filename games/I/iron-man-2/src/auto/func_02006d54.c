/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_02006d78;

s32 *func_02006d54(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0215e9c8(temp_r4, 2, 0x24, &func_02006d78);
        func_02009958(temp_r4);
    }
    return arg0;
}
