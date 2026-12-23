/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082810();                         /* extern */
s32 func_020829b8();                             /* extern */

void func_0201ca38(void *arg0) {
    s32 var_r2;
    void *var_r4;

    var_r4 = arg0;
    if (func_020829b8(M2C_FIELD(var_r4, u16 *, 0x248)) != 0) {
        func_02082810(M2C_FIELD(var_r4, u16 *, 0x248));
        M2C_FIELD(var_r4, u16 *, 0x248) = 0xFFFFU;
    }
    M2C_FIELD(var_r4, s16 *, 0x24A) = -1;
    var_r2                          = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r4, s16 *, 0x254) = -1;
        var_r4 += 2;
    } while (var_r2 < 2);
}
