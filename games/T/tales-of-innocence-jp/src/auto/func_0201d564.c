/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d468();                                /* extern */
s32 func_0201d4f4();                        /* extern */

u16 func_0201d564(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0201d468() + 1;
    var_r1  = 2;
    if (temp_r0 >= 2) {
        do {
            var_r1 += 1;
            var_r4 += 0x64;
        } while (var_r1 <= temp_r0);
    }
    return (u16) (var_r4 - func_0201d4f4(arg0, arg1));
}
