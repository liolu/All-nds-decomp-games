/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_01ff8504(); /* extern */
M2C_UNK func_0207d0f0();            /* extern */
M2C_UNK func_0207d1f4();                     /* extern */

void func_0207d580(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_0207d0f0(arg0, 0x10000000);
    if (arg3 == 0) {
        return;
    }
    func_0207d1f4(arg0);
    func_01ff8504(arg0, arg1, arg2, 0x96600000 | (arg3 >> 2));
}
