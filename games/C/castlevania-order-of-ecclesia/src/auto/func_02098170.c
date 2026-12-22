#include "m2c.h"

M2C_UNK func_020092cc();                    /* extern */
M2C_UNK func_02009f00();                         /* extern */
M2C_UNK func_020980c0();       /* extern */

void func_02098170(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020980c0(arg0, arg2, arg3);
    func_020092cc(arg0, arg0 + arg1);
    func_02009f00(arg0);
}
