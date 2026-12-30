#include "m2c.h"

M2C_UNK func_020840a4(); /* extern */
extern M2C_UNK data_020fea78;

void func_020affb4(void) {
    s16 var_r7;

    var_r7 = 0;
    do {
        func_020840a4(&data_020fea78, 6, var_r7, 1, 1);
        var_r7 += 1;
    } while ((s32) var_r7 < 6);
}
