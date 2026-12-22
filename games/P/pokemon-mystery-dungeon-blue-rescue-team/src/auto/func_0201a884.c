/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff9fc4();        /* extern */
extern M2C_UNK data_02101bd4;
extern M2C_UNK data_02102bd4;

void func_0201a884(void) {
    s32 var_r7;
    s32 var_r7_2;

    var_r7 = 0;
    do {
        func_01ff9fc4((var_r7 << 6) + 0x06206000, (M2C_UNK *) ((s8 *) &data_02101bd4 + (var_r7 << 7)), 0x40);
        var_r7 += 1;
    } while (var_r7 < 0x20);
    var_r7_2 = 0;
    do {
        func_01ff9fc4((var_r7_2 << 6) + 0x06206800, (M2C_UNK *) ((s8 *) &data_02102bd4 + (var_r7_2 << 7)), 0x40);
        var_r7_2 += 1;
    } while (var_r7_2 < 0x20);
}
