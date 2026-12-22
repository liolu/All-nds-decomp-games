#include "m2c.h"

M2C_UNK func_0200fc74();                    /* extern */
M2C_UNK func_02010a44();                         /* extern */
M2C_UNK func_02021400();       /* extern */

void func_020214b0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02021400(arg0, arg2, arg3);
    func_0200fc74(arg0, arg0 + arg1);
    func_02010a44(arg0);
}
