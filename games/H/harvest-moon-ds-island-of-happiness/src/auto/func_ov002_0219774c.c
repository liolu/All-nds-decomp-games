#include "m2c.h"

M2C_UNK func_ov002_02182d34();                      /* extern */
M2C_UNK func_ov002_02187f8c();          /* extern */

void func_ov002_0219774c(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    func_ov002_02182d34();
    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov002_02187f8c(M2C_FIELD(arg0, s32 *, 0x44) + var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x1C;
    } while (var_r4 < 2);
}
