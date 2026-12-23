/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206d21c();                             /* extern */
M2C_UNK func_0206d450();            /* extern */
M2C_UNK func_0206d5fc();                            /* extern */
M2C_UNK func_0206d9d4();                 /* extern */
s32 func_0206da00();                /* extern */

void func_0206da70(s32 arg0, void *arg1) {
    s32 var_r2;
    u32 temp_r0;

    func_0206d5fc();
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    switch (temp_r0) {
        case 2:
        case 4:
            var_r2 = -1;
            break;
        case 3:
            var_r2 = func_0206d21c(arg0);
            break;
        case 9:
            func_0206d9d4(arg0, arg1);
            var_r2 = M2C_FIELD(arg1, s32 *, 4);
            break;
        default:
            var_r2 = func_0206da00(arg0, arg1, 0);
            break;
    }
    func_0206d450(arg0, arg1 + 0x10, var_r2);
}
