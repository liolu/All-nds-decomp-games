/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

s32 func_02007fb4();                             /* extern */
M2C_UNK func_02007ffc();                    /* extern */
M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02009548();                         /* extern */
M2C_UNK func_0200b330();         /* extern */

void func_0200b03c(s32 arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r4;

    func_0200b330(&sp0, arg1, 0);
    temp_r4 = sp0;
    sp0     = 0;
    func_02009540(0);
    if (func_02007fb4(temp_r4) == 0) {
        func_02009548(temp_r4);
        return;
    }
    func_02007ffc(temp_r4, arg0);
    func_02009548(temp_r4);
}
