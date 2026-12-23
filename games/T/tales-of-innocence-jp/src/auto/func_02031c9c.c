/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030964();                            /* extern */
M2C_UNK func_020309c4();                      /* extern */
M2C_UNK func_02031bb8();                      /* extern */

void func_02031c9c(void *arg0) {
    s32 var_r2;
    void *var_r3;

    func_02030964();
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x67C) = -1;
        var_r3 += 4;
    } while (var_r2 < 0x64);
    func_02031bb8(arg0);
    func_020309c4(arg0);
}
