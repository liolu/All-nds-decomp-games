/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02097920();                         /* extern */
extern M2C_UNK data_021486a0;

void func_020978e4(void) {
    s32 var_r5;

    var_r5 = 0xF;
    do {
        if (*((M2C_UNK *) ((s8 *) &data_021486a0 + (var_r5 << 5))) != 0) {
            func_02097920(var_r5);
        }
        var_r5 -= 1;
    } while (var_r5 >= 0);
}
