#include "m2c.h"

M2C_UNK func_02022fe4();                /* extern */
M2C_UNK func_02083a8c();       /* extern */

void func_020547c4(s32 arg0, M2C_UNK arg1) {
    func_02083a8c(arg1, arg0 + 0x30, 2);
    func_02022fe4(arg0, arg1);
}
