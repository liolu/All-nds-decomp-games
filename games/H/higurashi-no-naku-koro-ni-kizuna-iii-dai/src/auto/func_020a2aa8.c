#include "m2c.h"

M2C_UNK func_02080d68();                     /* extern */
M2C_UNK func_0208a6bc();        /* extern */
M2C_UNK func_0208f3b0();                     /* extern */

void func_020a2aa8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    func_0208a6bc(arg0, arg1, (u8) (arg2 | 4));
    func_0208f3b0(arg1);
    func_02080d68(0);
}
