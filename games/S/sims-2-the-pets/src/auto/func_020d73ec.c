/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5028();                /* extern */
s32 func_020d6914();                         /* extern */
s32 func_020d693c();                         /* extern */
M2C_UNK func_020d69a8();                     /* extern */
M2C_UNK func_020d7444(); /* extern */

void func_020d73ec(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4) {
    func_020d7444(arg0, arg1, arg2, arg4);
    if (func_020d6914(arg0) != 0) {
        do {
            func_020d5028(func_020d693c(arg0), arg3);
        } while (func_020d6914(arg0) != 0);
    }
    func_020d69a8(arg0);
}
