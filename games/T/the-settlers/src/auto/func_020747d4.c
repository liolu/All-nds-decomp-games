#include "m2c.h"

M2C_UNK func_020808a0();                            /* extern */
M2C_UNK func_02083abc();       /* extern */

void func_020747d4(s32 arg0, M2C_UNK arg1) {
    func_020808a0();
    func_02083abc(arg1, arg0 + 0x1A, 2);
    func_02083abc(arg1, arg0 + 0x1C, 2);
    func_02083abc(arg1, arg0 + 0x1E, 2);
    func_02083abc(arg1, arg0 + 0x20, 2);
}
