#include "m2c.h"

M2C_UNK func_02002250();                    /* extern */
M2C_UNK func_020c6910();                            /* extern */

void func_020c7ba0(s32 arg0) {
    func_020c6910();
    func_02002250(arg0, arg0 + 0xE8);
}
