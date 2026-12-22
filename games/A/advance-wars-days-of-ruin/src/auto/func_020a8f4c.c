#include "m2c.h"

M2C_UNK func_020846a4();                            /* extern */
s32 func_020848c4();                                /* extern */
s32 func_020a8ef8();                             /* extern */

u16 func_020a8f4c(s32 arg0) {
    func_020846a4();
    if (func_020a8ef8(arg0) == 0) {
        return 0xFFFFU;
    }
    return (u16) (arg0 - (func_020848c4() * 0x32));
}
