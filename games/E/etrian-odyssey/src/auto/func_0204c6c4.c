/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

M2C_UNK func_0203d660(M2C_UNK, s32);                /* extern */
M2C_UNK func_0203f988();                            /* extern */
M2C_UNK func_0205b144();                            /* extern */
s32 func_0205c208(M2C_UNK);                         /* extern */
s32 func_0208ea44();                                /* extern */

s32 func_0204c6c4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        case 2:
        case 3:
            break;
        default:
            break;
        case 0:
            var_r4 = 0;
            if ((arg2 == 1) && (func_0205c208(0x10) != 0)) {
                var_r4 = 1;
            }
            if (var_r4 != 0) {
                func_0205b144();
            } else {
                func_0203d660(0xE, 0xFFFF);
                func_0203f988();
            }
            break;
        case 1:
            var_r4_2 = 0;
            if ((arg2 == 2) && (func_0208ea44() == 1)) {
                var_r4_2 = 1;
            }
            if (var_r4_2 != 0) {
                func_0205b144();
            } else {
                func_0203d660(0xE, 0xFFFF);
                func_0203f988();
            }
            break;
    }
    return 0;
}
