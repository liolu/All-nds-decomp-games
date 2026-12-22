/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_020cef24();         /* extern */
extern M2C_UNK data_0212136c;
extern M2C_UNK data_0213f860;

void func_02044c1c(void) {
    s32 var_r7;

    var_r7 = 0;
    do {
        func_020cef24(&data_0213f860, M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0212136c + (var_r7 * 4))), s32 *, 0xD8), 0);
        var_r7 += 1;
    } while (var_r7 < 4);
}
