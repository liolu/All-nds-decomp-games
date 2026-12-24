/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02071354();                    /* extern */
s32 func_020aa690();                                /* extern */
M2C_UNK func_020aa778();                    /* extern */

void func_020aa9c0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020aa690();
    func_020aa778(arg0, 0);
    func_02071354(temp_r4 + 0x30, arg1);
}
