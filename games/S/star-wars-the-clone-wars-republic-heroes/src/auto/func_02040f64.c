/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c754();               /* extern */
s32 func_0206c860();                             /* extern */

void func_02040f64(void *arg0) {
    s32 temp_r5;
    s32 var_r4;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if ((2 & M2C_FIELD(temp_r3, s32 *, 0xB4)) == 2) {
        var_r4 = 0x97;
    } else {
        var_r4 = 0x64;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r4;
    temp_r5                   = M2C_FIELD(temp_r3, s32 *, 4);
    if (var_r4 != func_0206c860(temp_r5)) {
        func_0206c754(temp_r5, var_r4, 0);
    }
}
