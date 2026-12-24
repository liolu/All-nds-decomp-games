/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020094f0(u8);                          /* extern */
extern M2C_UNK data_020d5e0c;

void func_02008710(void) {
    u8 var_r5;

    var_r5 = 0;
    do {
        func_020094f0(((s8 *) &data_020d5e0c)[var_r5]);
        var_r5 += 1;
    } while ((u32) var_r5 <= 0x12U);
}
