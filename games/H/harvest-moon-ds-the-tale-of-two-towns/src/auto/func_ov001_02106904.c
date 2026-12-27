/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0203e364;

void func_ov001_02106904(void) {
    u8 var_r3;

    var_r3 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0203e364 + (var_r3 * 4))) = 0;
        var_r3 += 1;
    } while ((u32) var_r3 < 0x55U);
}
