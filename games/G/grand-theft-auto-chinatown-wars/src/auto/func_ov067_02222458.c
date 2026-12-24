/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov067_02222478();                      /* extern */
M2C_UNK func_ov067_022224cc();              /* extern */

void func_ov067_02222458(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov067_022224cc(arg0 + 0x57C, var_r4);
        func_ov067_02222478();
        var_r4 += 1;
    } while (var_r4 < 5);
}
