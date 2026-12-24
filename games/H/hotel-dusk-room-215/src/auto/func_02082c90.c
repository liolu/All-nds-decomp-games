#include "m2c.h"

M2C_UNK func_02098e2c();                         /* extern */
M2C_UNK func_020d9110();                            /* extern */

void func_02082c90(s32 arg0, s32 arg1) {
    func_02098e2c(arg0 + 0x194 + (arg1 * 0x10));
    func_020d9110();
}
