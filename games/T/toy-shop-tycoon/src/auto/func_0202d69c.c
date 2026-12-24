/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201adf4(); /* extern */
s32 func_02027174();                         /* extern */
extern M2C_UNK data_0207d014;
extern M2C_UNK func_0201e7ac;
extern M2C_UNK func_0202d85c;

void *func_0202d69c(void *arg0, s32 arg1, u8 arg2) {
    s32 temp_r5;
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207d014;
    M2C_FIELD(arg0, u8 *, 4)       = arg2;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 8);
    var_r0                         = func_02027174((temp_r5 * 0xC) + 8, M2C_FIELD(arg0, u8 *, 4));
    if (var_r0 != 0) {
        var_r0 = func_0201adf4(var_r0, temp_r5, 0xC, 8, &func_0202d85c, &func_0201e7ac);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    return arg0;
}
