/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02045294();            /* extern */
M2C_UNK func_020454a4();            /* extern */

void func_02044d28(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            func_02045294(arg0, 2);
        }
        if (arg3 == 0) {
            return;
        }
        func_020454a4(arg0, 2);
        return;
    }
    if (arg2 != 0) {
        func_02045294(arg0, 3);
    }
    if (arg3 == 0) {
        return;
    }
    func_020454a4(arg0, 3);
}
