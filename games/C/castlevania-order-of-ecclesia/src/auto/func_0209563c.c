#include "m2c.h"

M2C_UNK func_020090d4(); /* extern */
M2C_UNK func_0200972c();                     /* extern */
M2C_UNK func_020098e8();                         /* extern */
s32 func_02009954();                                /* extern */
M2C_UNK func_02096c4c();                            /* extern */

void func_0209563c(void) {
    s32 temp_r4;

    func_02096c4c();
    func_020090d4(0, 0, 0, 0);
    temp_r4 = func_02009954();
    func_0200972c(1);
    func_020098e8(temp_r4);
}
