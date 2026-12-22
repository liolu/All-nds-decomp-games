/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200569c();                         /* extern */
M2C_UNK func_02007fdc(); /* extern */
M2C_UNK func_020080dc();   /* extern */

void func_02041300(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 != 0) {
        func_020080dc(arg0, arg1, 8);
        return;
    }
    if (func_0200569c(1) == 0) {
        func_02007fdc(arg0, arg1, 8, 2);
        return;
    }
    func_02007fdc(arg0, arg1, 8, 4);
}
