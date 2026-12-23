/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

s32 func_020c329c();                          /* extern */
M2C_UNK func_020c3300();                         /* extern */

void *func_020c31ec(void *arg0) {
    void *var_r5;

    M2C_FIELD(arg0, s8 *, 4) = 0x7F;
    M2C_FIELD(arg0, s8 *, 5) = 0x3F;
    M2C_FIELD(arg0, s8 *, 6) = 0x7F;
    M2C_FIELD(arg0, s8 *, 7) = 1;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    var_r5                   = arg0 + 0xC;
    do {
        func_020c3300((u32) var_r5);
        var_r5 += 0xC;
    } while ((u32) var_r5 < (u32) (arg0 + 0x24));
    M2C_FIELD(arg0, s32 *, 0) = func_020c329c(arg0);
    return arg0;
}
