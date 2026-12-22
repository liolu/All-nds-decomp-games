/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_01ff85cc(); /* extern */
M2C_UNK func_0203b168(); /* extern */
M2C_UNK func_0203b1d8();            /* extern */
M2C_UNK func_0203b310();                     /* extern */

void func_0203b6f8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_0203b1d8(arg0, 0x10000000);
    func_0203b168(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return;
    }
    func_0203b310(arg0);
    func_01ff85cc(arg0, arg1, arg2, 0x96600000 | (arg3 >> 2));
}
