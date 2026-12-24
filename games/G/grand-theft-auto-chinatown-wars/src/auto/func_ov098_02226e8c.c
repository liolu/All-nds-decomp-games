/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_02226eb8();                      /* extern */
M2C_UNK func_ov098_02226ed8();              /* extern */

void func_ov098_02226e8c(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov098_02226ed8(arg0 + 0x1C, var_r5);
        func_ov098_02226eb8();
        var_r5 += 1;
    } while (var_r5 < 0xF);
    M2C_FIELD(arg0, s8 *, 0x490) = 0;
    M2C_FIELD(arg0, s8 *, 0x491) = 0;
}
