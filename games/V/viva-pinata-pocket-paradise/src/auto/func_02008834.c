/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020078a4();                         /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_02077134();                    /* extern */
M2C_UNK func_0208498c();                    /* extern */
M2C_UNK func_020849fc();                         /* extern */

s32 func_02008834(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    if (func_02022bd0() != 0) {
        func_020078a4(arg0);
        func_02077134(arg0, 0x147);
        func_0208498c(arg0 + 0x142, 1);
        func_0208498c(arg0 + 0x2BD, 1);
        func_0208498c(arg0 + 0x2BE, 1);
        func_0208498c(arg0 + 0x1C4, 0xC0);
        func_0208498c(arg0 + 0x2BF, 1);
        func_0208498c(arg0 + 0x2B0, 4);
        func_0208498c(arg0 + 0x2B4, 4);
        func_0208498c(arg0 + 0x2B8, 4);
        func_0208498c(arg0 + 0x2AC, 4);
        var_r4 = 0;
        var_r5 = arg0 + 0x284;
        do {
            func_020849fc(var_r5);
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < 5);
        return 1;
    }
    return 0;
}
