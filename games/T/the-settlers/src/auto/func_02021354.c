#include "m2c.h"

M2C_UNK func_0201d280();                    /* extern */
extern M2C_UNK data_0208609c;
extern s32 data_02099258;

void func_02021354(void) {
    u16 var_r7;

    var_r7 = 0;
    do {
        func_0201d280(data_02099258, *((M2C_UNK *) ((s8 *) &data_0208609c + (var_r7 * 0x14))));
        var_r7 += 1;
    } while ((u32) var_r7 <= 4U);
}
