/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020275a8();            /* extern */
M2C_UNK func_02027618();                            /* extern */

void func_02027cb8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 != 0) {
        func_02027618();
        return;
    }
    func_020275a8(arg0, arg2);
}
