/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
s32 func_0201089c();                                /* extern */
M2C_UNK func_020108b8(); /* extern */
extern s32 data_020f0e34;

void func_02010a1c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200528c();
    if (func_0201089c() != 0) {
        func_020108b8(data_020f0e34 + 0xC4, 0, arg0, 0);
    }
    func_020052a0(temp_r4);
}
