#include "m2c.h"

M2C_UNK func_01ffa8c4();            /* extern */
M2C_UNK func_0209c8d4();                            /* extern */
M2C_UNK func_020a196c();                            /* extern */
s32 func_020cd28c();                                /* extern */
s32 func_020cd6d4();                                /* extern */

void func_020cce04(M2C_UNK arg0) {
    func_020a196c();
    func_0209c8d4();
    if ((func_020cd6d4() != 0) && (func_020cd28c() != 0)) {
        func_01ffa8c4(arg0, 1);
        return;
    }
    func_01ffa8c4(arg0, 0);
}
