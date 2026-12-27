#include "m2c.h"

u8 func_02044848();                              /* extern */

u8 func_0208c724(void *arg0, u32 arg1) {
    u8 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = M2C_FIELD(arg0, u8 *, 0x59);
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                var_r2 = 1;
            }
            break;
        case 2:
            var_r2 = M2C_FIELD(arg0, u8 *, 0x5A);
            break;
        case 3:
            var_r2 = func_02044848(M2C_FIELD(arg0, s32 *, 0x4C));
            break;
    }
    return var_r2;
}
