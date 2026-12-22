/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02020d90();       /* extern */
M2C_UNK func_02029d8c(); /* extern */
extern M2C_UNK data_0209799c;

s32 func_02020518(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02020d90(0, arg0, 0);
    temp_r0 = func_02020d90(0, arg0, 1);
    if (temp_r4 == 0x3A) {
        func_02029d8c(0, &data_0209799c, arg0, arg1, arg2);
        return 0;
    }
    if (temp_r4 > arg1) {
        return 1;
    }
    if ((arg2 >= 0) && (temp_r4 == arg1) && (temp_r0 > arg2)) {
        return 1;
    }
    return 0;
}
