/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02059e0c();                         /* extern */
extern M2C_UNK data_021631d8;

void func_0204c034(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_02059e0c(*((M2C_UNK *) ((s8 *) &data_021631d8 + (var_r6 * 4))));
        *((M2C_UNK *) ((s8 *) &data_021631d8 + (var_r6 * 4))) = 0;
        var_r6 += 1;
    } while (var_r6 < 4);
}
