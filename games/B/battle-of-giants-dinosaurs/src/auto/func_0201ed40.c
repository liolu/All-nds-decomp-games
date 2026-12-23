/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003894();                        /* extern */
s32 func_020051dc();                        /* extern */
extern s32 data_020c1764;

u32 func_0201ed40(void *arg0) {
    u32 var_r4;
    u32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
    do {
        if (func_020051dc(func_02003894(data_020c1764, var_r4), M2C_FIELD(arg0, s32 *, 0x6EC)) != 0) {
            var_r6 = 1;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    return var_r6;
}
