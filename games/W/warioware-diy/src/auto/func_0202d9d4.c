/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02002730();                  /* extern */
M2C_UNK func_0200274c();                      /* extern */
s32 func_0202d3e8();                     /* extern */
s32 func_0202d410();                              /* extern */
M2C_UNK func_020956d8();         /* extern */

s32 func_0202d9d4(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    temp_r0 = func_0202d410(M2C_FIELD(arg0, u8 *, 0xA4));
    var_r5  = arg1;
    if (arg1 == NULL) {
        var_r5 = func_02002730(temp_r0, 0);
    }
    func_020956d8(arg0, var_r5, temp_r0);
    M2C_FIELD(var_r5, s32 *, 0x10) = 0;
    M2C_FIELD(var_r5, s32 *, 0x14) = 0;
    M2C_FIELD(var_r5, s32 *, 4)    = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) == func_0202d3e8(var_r5 + 0x100, temp_r0 - 0x100)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (arg1 == NULL) {
        func_0200274c(var_r5);
    }
    return var_r4;
}
