/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005f64();                         /* extern */
M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_02035c2c;

s32 *func_02035c44(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020c0c98(temp_r4 + 0xC, 2, 0x28, &func_02035c2c);
        func_02005f64(temp_r4);
        func_02008784(temp_r4);
    }
    return arg0;
}
