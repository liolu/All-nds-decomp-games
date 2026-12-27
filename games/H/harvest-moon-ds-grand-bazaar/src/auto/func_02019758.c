#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
extern M2C_UNK data_021777ac;
extern M2C_UNK data_02177850;

void func_02019758(void) {
    u8 var_r7;

    var_r7 = 0;
    do {
        if (*((M2C_UNK *) ((s8 *) &data_02177850 + (var_r7 * 4))) != 0) {
            func_0200a82c();
            func_0200a82c(*((M2C_UNK *) ((s8 *) &data_021777ac + (var_r7 * 4))));
            *((M2C_UNK *) ((s8 *) &data_02177850 + (var_r7 * 4))) = 0;
            *((M2C_UNK *) ((s8 *) &data_021777ac + (var_r7 * 4))) = 0;
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 0x29U);
}
