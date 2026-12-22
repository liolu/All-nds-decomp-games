/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_01ffeffc(); /* extern */
M2C_UNK func_020cf0dc();                     /* extern */
M2C_UNK func_020cf1c0();            /* extern */
M2C_UNK func_020cf244(); /* extern */

void func_020cf298(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_020cf1c0(arg0, 0x10000000);
    func_020cf244(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return;
    }
    func_020cf0dc(arg0);
    func_01ffeffc(arg0, arg1, arg2, 0x92600000 | (arg3 >> 1));
}
