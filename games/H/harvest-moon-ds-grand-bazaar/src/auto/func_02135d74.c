#include "m2c.h"

M2C_UNK func_020c7fa4();                    /* extern */
M2C_UNK func_020c8bb4();                         /* extern */
M2C_UNK func_02135cc4();       /* extern */

void func_02135d74(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02135cc4(arg0, arg2, arg3);
    func_020c7fa4(arg0, arg0 + arg1);
    func_020c8bb4(arg0);
}
