#include "m2c.h"

M2C_UNK func_020092ac();                    /* extern */
M2C_UNK func_02009e68();                         /* extern */
M2C_UNK func_020980c0();       /* extern */

void func_02098140(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020980c0(arg0, arg2, arg3);
    func_020092ac(arg0, arg0 + arg1);
    func_02009e68(arg0);
}
