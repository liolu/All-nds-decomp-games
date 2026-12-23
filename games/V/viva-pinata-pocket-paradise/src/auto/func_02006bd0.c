/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006654();                         /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_02077134();                    /* extern */
M2C_UNK func_0208498c();                    /* extern */

s32 func_02006bd0(s32 arg0) {
    if (func_02022bd0() != 0) {
        func_02006654(arg0);
        func_02077134(arg0, 0x45);
        func_0208498c(arg0 + 0x1B4, 1);
        func_0208498c(arg0 + 0x1B5, 1);
        func_0208498c(arg0 + 0x1B6, 1);
        return 1;
    }
    return 0;
}
