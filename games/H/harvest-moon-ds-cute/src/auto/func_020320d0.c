#include "m2c.h"

M2C_UNK func_020293cc(); /* extern */
M2C_UNK func_020294b8();                      /* extern */
M2C_UNK func_02029610();                            /* extern */
M2C_UNK func_0202983c(); /* extern */
M2C_UNK func_0202988c();                      /* extern */
s32 func_020321b8();              /* extern */
s32 func_020321e8();                     /* extern */
s32 func_0209fb44();                             /* extern */
extern M2C_UNK data_0216f974;
extern M2C_UNK data_0216f978;

void func_020320d0(void *arg0) {
    s32 spC;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r7 = 0;
    func_02029610();
    M2C_FIELD(arg0, s32 *, 0xa3dc) = 0;
    var_r8                         = 2;
    var_r9                         = 8;
    do {
        if (func_0209fb44(var_r8) != 0) {
            func_0202983c(arg0, 0x30, var_r9, func_020321b8(arg0, var_r8, &spC), 0, 0, spC);
            func_020293cc(arg0, 3, var_r7, &data_0216f974, func_020321e8(arg0, var_r8));
        } else {
            func_020293cc(arg0, 1, var_r7, &data_0216f978);
        }
        var_r8 += 1;
        var_r9 += 0x10;
        var_r7 += 2;
    } while (var_r8 <= 0x41);
    func_0202988c(arg0);
    func_020294b8(arg0);
}
