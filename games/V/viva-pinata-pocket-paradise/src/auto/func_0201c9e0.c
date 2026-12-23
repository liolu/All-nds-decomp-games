/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082810();                         /* extern */
s32 func_020829b8();                             /* extern */

void func_0201c9e0(void *arg0, s32 arg1) {
    s32 var_r6;
    void *var_r5;

    var_r5 = arg0;
    if (M2C_FIELD(var_r5, s16 *, 0x24A) == arg1) {
        if (func_020829b8(M2C_FIELD(var_r5, u16 *, 0x248)) != 0) {
            func_02082810(M2C_FIELD(var_r5, u16 *, 0x248));
            M2C_FIELD(var_r5, u16 *, 0x248) = 0xFFFFU;
        }
        M2C_FIELD(var_r5, s16 *, 0x24A) = -1;
    }
    var_r6 = 0;
    do {
        if (arg1 == M2C_FIELD(var_r5, s16 *, 0x254)) {
            M2C_FIELD(var_r5, s16 *, 0x254) = -1;
        }
        var_r6 += 1;
        var_r5 += 2;
    } while (var_r6 < 2);
}
