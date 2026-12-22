#include "m2c.h"

M2C_UNK func_02080a3c();                            /* extern */
M2C_UNK func_02083abc();       /* extern */

void func_02075de8(s32 arg0, M2C_UNK arg1) {
    func_02080a3c();
    func_02083abc(arg1, arg0 + 8, 0x28);
}
