/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023d3c();                     /* extern */
void *func_0207a6bc();                       /* extern */
M2C_UNK func_0207da2c();                            /* extern */
s32 func_0207e348();                                /* extern */
M2C_UNK func_0207fe04();                            /* extern */
M2C_UNK func_0207ff28();                            /* extern */
M2C_UNK func_02080488();                            /* extern */
M2C_UNK func_020804d4();                          /* extern */
M2C_UNK func_020bc338();                            /* extern */
M2C_UNK func_020bc364();                            /* extern */

void func_02081b04(M2C_UNK arg0) {
    s32 var_r2;
    u8 temp_r1;
    void *var_r0;

    if (func_0207e348() != 1) {
        return;
    }
    var_r0 = func_0207a6bc(0);
    var_r2 = 0;
loop_3:
    temp_r1 = M2C_FIELD(var_r0, u8 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_020804d4(M2C_FIELD(var_r0, u8 *, 1));
            func_0207ff28();
            func_0207da2c();
            func_020bc364();
            func_02023d3c(arg0);
            return;
        case 2:
            func_02080488();
            func_0207ff28();
            func_0207da2c();
            func_020bc338();
            func_02023d3c(arg0);
            return;
        default:
            var_r2 += 1;
            var_r0 += 2;
            if (var_r2 >= 4) {
                func_0207fe04();
                return;
            }
            goto loop_3;
    }
}
