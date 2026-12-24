/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_027e06f8;

s32 func_020e70b8(s32 arg0) {
    s32 var_r3;
    void **var_r4;
    void *temp_r2;

    var_r4 = &data_027e06f8;
    var_r3 = 0;
loop_1:
    temp_r2 = *var_r4;
    if ((temp_r2 != NULL) && (*M2C_FIELD(temp_r2, s32 **, 0x19C) == arg0)) {
        return 1;
    }
    var_r3 += 1;
    var_r4 = (void **) ((s8 *) var_r4 + 4);
    if (var_r3 == 2) {
        return 0;
    }
    goto loop_1;
}
