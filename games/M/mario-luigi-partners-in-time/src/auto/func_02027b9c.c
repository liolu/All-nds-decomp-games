/* compiler: 1.2/base -O2,p */
#include "m2c.h"

M2C_UNK func_0202f488();        /* extern */
M2C_UNK func_0203214c();        /* extern */
extern s32 data_0205ad5c;
extern M2C_UNK data_0205ad78;

s32 func_02027b9c(M2C_UNK arg0, s32 arg1) {
    s16 var_r4;
    s32 var_r0;
    void *temp_r6;

    var_r4 = 3;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_0205ad78 + (var_r4 * 4))) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r4 -= 1;
        if ((s32) var_r4 >= 1) {
            goto loop_1;
        }
    }
    if ((s32) var_r4 <= 0) {
        return -1;
    }
    temp_r6 = (M2C_UNK *) ((s8 *) &data_0205ad78 + (var_r4 * 4));
    func_0203214c(temp_r6, data_0205ad5c, arg0);
    if (arg1 != -1) {
        func_0202f488(temp_r6, arg1, 0);
    }
    return (s32) var_r4;
}
