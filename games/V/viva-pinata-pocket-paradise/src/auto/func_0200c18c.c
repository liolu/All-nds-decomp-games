/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bcd4();                         /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_02077134();                    /* extern */
M2C_UNK func_0208498c();                    /* extern */

s32 func_0200c18c(s32 arg0) {
    if (func_02022bd0() != 0) {
        func_0200bcd4(arg0);
        func_02077134(arg0, 0x105);
        func_0208498c(arg0 + 0x1B4, 4);
        func_0208498c(arg0 + 0x1B8, 4);
        return 1;
    }
    return 0;
}
