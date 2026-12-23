/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022850();                    /* extern */
s32 func_02077a78();                                /* extern */
M2C_UNK func_0208498c();                    /* extern */
s32 func_020849c8();                             /* extern */

s32 func_02022bd0(s32 arg0) {
    if (func_02077a78() != 0) {
        func_02022850(arg0, func_020849c8(2));
        func_0208498c(arg0 + 0x141, 1);
        return 1;
    }
    return 0;
}
