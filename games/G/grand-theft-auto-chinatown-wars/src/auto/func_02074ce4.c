/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207521c();                      /* extern */
M2C_UNK func_02075250();                      /* extern */

void func_02074ce4(void *arg0) {
    s32 var_r4;
    void *var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F) = 1;
        return;
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_02075250(var_r5);
        func_0207521c(var_r5);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 3);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
