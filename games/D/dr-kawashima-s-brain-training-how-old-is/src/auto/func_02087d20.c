/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fa50(); /* extern */
extern s32 data_020e3948;
extern s32 data_020e3958;
extern s32 data_020e3984;
extern M2C_UNK func_02088264;

s32 func_02087d20(void) {
    s32 var_r2;

    if (data_020e3948 != 0) {
        var_r2 = data_020e3984;
    } else {
        var_r2 = 0;
    }
    if (func_0200fa50(&func_02088264, data_020e3958, var_r2, 1, 0) != 2) {
        return 0;
    }
    return 1;
}
