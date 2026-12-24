/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011b4(M2C_UNK, s32);                    /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_0202acdc(s32);                         /* extern */

void func_0202b6a4(s32 arg0) {
    func_0202092c();
    if (func_020011b4(2, arg0 + 0x26C) != 0) {
        return;
    }
    func_0202acdc(arg0);
}
