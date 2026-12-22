/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
M2C_UNK func_0203128c();                      /* extern */
M2C_UNK func_0203130c();                      /* extern */
M2C_UNK func_02034b8c();                            /* extern */
M2C_UNK func_02034d34();                            /* extern */
M2C_UNK func_02034d78();                            /* extern */
M2C_UNK func_02034e1c();                            /* extern */

void func_0203122c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200528c();
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && !(M2C_FIELD(arg0, s32 *, 0x1C) & 0x800)) {
        func_02034b8c();
        func_0203128c(arg0);
        func_02034d34();
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02034d78();
        func_0203130c(arg0);
        func_02034e1c();
    }
    func_020052a0(temp_r4);
}
