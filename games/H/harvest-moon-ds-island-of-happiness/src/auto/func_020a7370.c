#include "m2c.h"

s32 func_02049c64();                         /* extern */
s32 func_020a7934();                         /* extern */
s32 func_020a794c();                                /* extern */
M2C_UNK func_020a7980();       /* extern */
M2C_UNK func_020a7a1c();            /* extern */

void func_020a7370(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020a794c() != 0) {
        func_020a7a1c(arg0, arg1);
        return;
    }
    if (func_02049c64(0x19) == 0) {
        return;
    }
    func_020a7980(arg0, func_020a7934(arg0), arg1);
}
