/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004ec8();   /* extern */
M2C_UNK func_02004f2c();   /* extern */

void func_02004e98(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    if (arg2 < 0) {
        func_02004f2c(arg0, arg1, arg3);
        return;
    }
    func_02004ec8(arg0, arg1, arg3);
}
