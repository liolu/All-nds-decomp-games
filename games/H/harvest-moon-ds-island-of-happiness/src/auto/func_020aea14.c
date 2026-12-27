#include "m2c.h"

s32 func_0203c880();                         /* extern */
s32 func_020aea00();                                /* extern */
M2C_UNK func_020aeac4();    /* extern */
s32 func_020b40c4();                     /* extern */
s32 func_020b44f8();                     /* extern */
s32 func_ov003_02170544();               /* extern */

void func_020aea14(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r0 = func_020aea00();
    var_r1  = 0;
    var_r2  = 0;
    switch (temp_r0) {                              /* irregular */
        case 1:
            var_r0 = func_0203c880(0x34);
            if (var_r0 != 0) {
                var_r0 = func_020b40c4(var_r0, arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
            var_r1                       = 1;
            var_r2                       = 0x1E;
            break;
        case 2:
            var_r0_2 = func_0203c880(0x34);
            if (var_r0_2 != 0) {
                var_r0_2 = func_020b44f8(var_r0_2, arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
            var_r1                       = 2;
            var_r2                       = 0x1C;
            break;
        case 3:
            var_r0_3 = func_0203c880(0x34);
            if (var_r0_3 != 0) {
                var_r0_3 = func_ov003_02170544(var_r0_3, arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_3;
            var_r1                       = 1;
            var_r2                       = 0x1C;
            break;
    }
    func_020aeac4(arg0, var_r1, var_r2);
}
