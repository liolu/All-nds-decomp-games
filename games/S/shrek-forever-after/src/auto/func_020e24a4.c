/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020e23c4();                    /* extern */
s32 func_020e2438();                                /* extern */

s32 func_020e24a4(void) {
    s32 var_r4;

    var_r4 = 0xB8;
    if (func_020e2438() != 0) {
        var_r4 = 0x90;
    }
    func_020e23c4(var_r4, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
