/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022ba0();                                /* extern */
M2C_UNK func_0207709c();                 /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849dc();                         /* extern */

s32 func_0200878c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    if (func_02022ba0() != 0) {
        func_0207709c(var_r5, 0x147);
        func_02084958(var_r5 + 0x142, 1);
        func_02084958(var_r5 + 0x2BD, 1);
        func_02084958(var_r5 + 0x2BE, 1);
        func_02084958(var_r5 + 0x1C4, 0xC0);
        func_02084958(var_r5 + 0x2BF, 1);
        func_02084958(var_r5 + 0x2B0, 4);
        func_02084958(var_r5 + 0x2B4, 4);
        func_02084958(var_r5 + 0x2B8, 4);
        func_02084958(var_r5 + 0x2AC, 4);
        var_r4 = 0;
        do {
            func_020849dc(M2C_FIELD(var_r5, s32 *, 0x288));
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < 5);
        return 1;
    }
    return 0;
}
