/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e23c4();                    /* extern */
s32 func_020e2438();                                /* extern */

void func_020e246c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0xB7;
    if (func_020e2438() != 0) {
        var_r4 = 0;
    }
    func_020e23c4(var_r4, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF) | 0xA1000000;
}
