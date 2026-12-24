/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_0222386c();                /* extern */

void func_ov063_02223a90(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_020af454();
    var_r4                       = 0;
    M2C_FIELD(arg0, s8 *, 0x3DC) = 0;
    M2C_FIELD(arg0, s8 *, 0x3DD) = 0;
    var_r5                       = arg0 + 0x1C;
    do {
        func_ov063_0222386c(var_r5);
        var_r4 += 1;
        var_r5 += 0xF0;
    } while (var_r4 < 4);
}
