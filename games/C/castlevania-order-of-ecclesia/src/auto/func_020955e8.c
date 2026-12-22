#include "m2c.h"

M2C_UNK func_020090d4();      /* extern */
M2C_UNK func_020093c4();                     /* extern */
M2C_UNK func_0200972c();                     /* extern */
M2C_UNK func_020098e8();                         /* extern */
s32 func_02009954();                                /* extern */
M2C_UNK func_02095898();                     /* extern */
M2C_UNK func_02096b5c();                            /* extern */
M2C_UNK func_0209899c();                     /* extern */

void func_020955e8(void) {
    s32 temp_r4;

    func_02095898(0);
    func_0209899c(0);
    func_02096b5c();
    func_020093c4(0);
    func_020090d4(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_02009954();
    func_0200972c(1);
    func_020098e8(temp_r4);
}
