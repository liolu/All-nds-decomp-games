/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057a3c();          /* extern */
M2C_UNK func_02057d50();                         /* extern */

void func_0206ae50(void *arg0) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        var_r2 = 1 << (M2C_FIELD(arg0, s32 *, 0x28) + 1);
    } else {
        var_r2 = 0;
    }
    func_02057a3c(1 << M2C_FIELD(arg0, s32 *, 0x28), 0, var_r2, 0);
    func_02057d50(1);
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    M2C_FIELD(arg0, u8 *, 5)  = 0U;
}
