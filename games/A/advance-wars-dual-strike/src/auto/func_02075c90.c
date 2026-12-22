/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_022cae24;

s32 func_02075c90(s32 arg0) {
    s32 var_r3;
    u8 *var_r2;

    var_r2 = &data_022cae24;
    var_r3 = 0;
loop_1:
    if (*var_r2 == (arg0 + 1)) {
        return var_r3 + 1;
    }
    var_r3 += 1;
    var_r2 += 1;
    if (var_r3 >= 4) {
        return 0;
    }
    goto loop_1;
}
