/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c754();               /* extern */

s32 func_02042268(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r1;

    var_r1  = arg1;
    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if ((2 & M2C_FIELD(arg0, s32 *, 0xB4)) == 2) {
        if (var_r1 == 0x68) {
            func_0206c754(temp_r3, 0x98, 0);
            var_r1 = 0x98;
        } else if (var_r1 == 0x64) {
            func_0206c754(temp_r3, 0x97, 0);
            var_r1 = 0x97;
        }
    } else if (var_r1 == 0x98) {
        func_0206c754(temp_r3, 0x68, 0);
        var_r1 = 0x68;
    } else if (var_r1 == 0x97) {
        func_0206c754(temp_r3, 0x64, 0);
        var_r1 = 0x64;
    }
    return var_r1;
}
