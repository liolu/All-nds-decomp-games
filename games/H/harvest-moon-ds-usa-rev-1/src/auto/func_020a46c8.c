#include "m2c.h"

s32 func_020a46ac();                         /* extern */
M2C_UNK func_020a46f4();                /* extern */

void func_020a46c8(M2C_UNK arg0, s32 arg1) {
    func_020a46f4(arg0, arg1 + func_020a46ac());
    func_020a46ac(arg0);
}
