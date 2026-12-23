/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0201b2cc();                         /* extern */
extern s32 data_020fdfb8;
extern s32 data_02109808;

s32 func_020ae880(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02109808 - 1;
    data_02109808 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020fdfb8;
        data_020fdfb8 = 0;
        if (temp_r4 != 0) {
            func_0201b2cc(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
