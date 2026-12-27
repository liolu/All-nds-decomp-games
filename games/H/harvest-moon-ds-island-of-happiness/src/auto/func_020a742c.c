#include "m2c.h"

s32 func_02049c64();                         /* extern */
s32 func_020a7ae8();                         /* extern */
s32 func_020a7b00();                                /* extern */
M2C_UNK func_020a7b34();       /* extern */
M2C_UNK func_020a7be4();            /* extern */

void func_020a742c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020a7b00() != 0) {
        func_020a7be4(arg0, arg1);
        return;
    }
    if (func_02049c64(0x19) == 0) {
        return;
    }
    func_020a7b34(arg0, func_020a7ae8(arg0), arg1);
}
