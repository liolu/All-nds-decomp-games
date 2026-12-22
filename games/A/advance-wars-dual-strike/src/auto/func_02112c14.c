/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffde88(); /* extern */
M2C_UNK func_021126d4(); /* extern */
M2C_UNK func_02112744();            /* extern */
M2C_UNK func_0211287c();                     /* extern */

void func_02112c14(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_02112744(arg0, 0x10000000);
    func_021126d4(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return;
    }
    func_0211287c(arg0);
    func_01ffde88(arg0, arg1, arg2, 0x92600000 | (arg3 >> 1));
}
