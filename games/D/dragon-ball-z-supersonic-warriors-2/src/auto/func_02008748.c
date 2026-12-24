/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s8 func_02009d30(s32, M2C_UNK);                     /* extern */
extern M2C_UNK data_020cd4a0;
extern M2C_UNK data_020d5e0c;

void func_02008748(void) {
    u8 var_r7;

    var_r7 = 0;
    do {
        ((s8 *) &data_020d5e0c)[var_r7] = func_02009d30(*((M2C_UNK *) ((s8 *) &data_020cd4a0 + (var_r7 * 4))), 2);
        var_r7 += 1;
    } while ((u32) var_r7 <= 0x12U);
}
