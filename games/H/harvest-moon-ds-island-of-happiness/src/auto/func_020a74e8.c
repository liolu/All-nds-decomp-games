#include "m2c.h"

s32 func_02049c64();                         /* extern */
s32 func_020a7cb0();                         /* extern */
s32 func_020a7cc8();                                /* extern */
M2C_UNK func_020a7cfc();       /* extern */
M2C_UNK func_020a7d98();            /* extern */

void func_020a74e8(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020a7cc8() != 0) {
        func_020a7d98(arg0, arg1);
        return;
    }
    if (func_02049c64(0x19) == 0) {
        return;
    }
    func_020a7cfc(arg0, func_020a7cb0(arg0), arg1);
}
