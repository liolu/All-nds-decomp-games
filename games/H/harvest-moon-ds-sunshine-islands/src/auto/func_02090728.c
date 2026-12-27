#include "m2c.h"

s32 func_02090784();      /* extern */
s32 func_020907e8();                 /* extern */
s32 func_020908b8();                             /* extern */
s32 func_02090e54();                          /* extern */
s32 func_02090ed4();                                /* extern */
extern M2C_UNK data_020b6fc0;

s32 func_02090728(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    if (func_02090ed4() == 0) {
        return func_020908b8(M2C_FIELD(arg0, s16 *, 4));
    }
    temp_r4 = func_02090784(arg0, &data_020b6fc0, 3);
    if (func_02090e54(arg0) == 3) {
        var_r1 = 4;
    } else {
        var_r1 = 5;
    }
    return temp_r4 + func_020907e8(arg0, var_r1);
}
