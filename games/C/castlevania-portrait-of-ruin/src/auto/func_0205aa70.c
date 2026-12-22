/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02004788();                         /* extern */
M2C_UNK func_0200706c(); /* extern */
M2C_UNK func_02007168();                            /* extern */

void func_0205aa70(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg3 != 0) {
        func_02007168();
        return;
    }
    if (func_02004788(1) == 0) {
        func_0200706c(arg0, arg1, arg2, 2);
        return;
    }
    func_0200706c(arg0, arg1, arg2, 4);
}
