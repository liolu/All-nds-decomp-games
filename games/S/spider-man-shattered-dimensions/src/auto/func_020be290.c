/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020bc944();                  /* extern */
M2C_UNK func_020bc9bc();                  /* extern */
M2C_UNK func_020bcbf8();                  /* extern */
M2C_UNK func_020bcc40();                  /* extern */
M2C_UNK func_020bcf2c();                  /* extern */
M2C_UNK func_020bd1e8();                  /* extern */
M2C_UNK func_020bd2e4();                  /* extern */
M2C_UNK func_020bd860();                  /* extern */
M2C_UNK func_020bdd14();                  /* extern */
u32 func_020bea9c();                             /* extern */

void func_020be290(s32 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;

    temp_r0 = func_020bea9c(arg2);
    switch (temp_r0) {
        case 0:
            func_020bc944(arg0, arg1);
            return;
        case 3:
            func_020bc9bc(arg0, arg1);
            return;
        case 1:
            func_020bcbf8(arg0, arg1);
            return;
        case 2:
            func_020bcc40(arg0, arg1);
            return;
        case 4:
            func_020bcf2c(arg0, arg1);
            return;
        case 5:
            func_020bd1e8(arg0, arg1);
            return;
        case 6:
            func_020bd2e4(arg0, arg1);
            return;
        case 7:
            func_020bd860(arg0, arg1);
            return;
        case 8:
            func_020bd860(arg0, arg1);
            return;
        case 9:
            func_020bdd14(arg0, arg1);
            return;
        default:
            *arg0 = 1;
            return;
    }
}
