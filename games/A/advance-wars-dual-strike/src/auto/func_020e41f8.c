/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e3850();  /* extern */
M2C_UNK func_020e3fe8();  /* extern */
s32 func_020ebab8();                                /* extern */

void func_020e41f8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (arg0 < 0x78) {
        func_020e3fe8(arg0, arg1, arg2, func_020ebab8());
        return;
    }
    func_020e3850(arg0, arg1, arg2, func_020ebab8());
}
