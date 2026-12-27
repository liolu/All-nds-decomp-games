#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0206707c();                                /* extern */
M2C_UNK func_0206714c();    /* extern */
s32 func_020698ec();            /* extern */
s32 func_02069d34();            /* extern */
s32 func_ov004_0215a5e4();      /* extern */

void func_02067090(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r0 = func_0206707c();
    var_r1  = 0;
    var_r2  = 0;
    switch (temp_r0) {                              /* irregular */
        case 1:
            var_r0 = func_02029168(0x38);
            if (var_r0 != 0) {
                var_r0 = func_020698ec(var_r0, arg0, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
            var_r1                       = 1;
            var_r2                       = 0x1C;
            break;
        case 2:
            var_r0_2 = func_02029168(0x38);
            if (var_r0_2 != 0) {
                var_r0_2 = func_02069d34(var_r0_2, arg0, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
            var_r1                       = 2;
            var_r2                       = 0x1B;
            break;
        case 3:
            var_r0_3 = func_02029168(0x38);
            if (var_r0_3 != 0) {
                var_r0_3 = func_ov004_0215a5e4(var_r0_3, arg0, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_3;
            var_r1                       = 1;
            var_r2                       = 0x1B;
            break;
    }
    func_0206714c(arg0, var_r1, var_r2);
}
