#include "m2c.h"

M2C_UNK func_0205ea74();                 /* extern */
M2C_UNK func_0209f818();                 /* extern */
s32 func_020a4324();                    /* extern */
s32 func_020a474c();                             /* extern */
extern s32 data_0216b7f4;

s32 func_020a95b0(void *arg0, s32 arg1) {
    s32 var_r4;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x58);
    var_r4  = 0;
    switch (temp_r2) {
        default:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
            if (arg1 == 0) {
                func_0205ea74(arg0, 0x363);
                var_r4 = 1;
            } else if ((func_020a474c(M2C_FIELD(arg0, s32 *, 0x54)) == 0) &&
                       (func_020a4324(M2C_FIELD(arg0, s32 *, 0x54), 0) == 0)) {
                func_0209f818(data_0216b7f4 + 4, arg0);
                var_r4 = 1;
            }
            break;
    }
    return var_r4;
}
