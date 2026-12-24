/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK (*data_021718f0)();
s32 func_0200ef8c(void) {
    M2C_UNK (*temp_r0)();
    u32 var_r4;
    s8 *var_r5;
    var_r5 = (s8 *) (&data_021718f0);
    var_r4 = 0;
    do {
        temp_r0 = *((M2C_UNK(**)()) var_r5);
        if ((*((M2C_UNK(**)()) var_r5)) != ((void *) 0)) {
            temp_r0();
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 8U);
    return 1;
}
