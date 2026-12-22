/* compiler: 1.2/b56 */
#include "m2c.h"

extern s16 data_0218c734;
extern M2C_UNK data_0218c78c;

void func_020046cc(void) {
    u8 var_r3;

    var_r3        = 0;
    data_0218c734 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0218c78c + (var_r3 * 4))) = 0;
        var_r3 += 1;
    } while ((u32) var_r3 < 0x10U);
}
