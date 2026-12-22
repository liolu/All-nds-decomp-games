/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02008e38();          /* extern */
extern M2C_UNK data_021a0ad0;

void func_02009b8c(void) {
    s32 temp_r0;
    s32 var_r7;

    var_r7 = 0;
    do {
        temp_r0 = (var_r7 * 0x14) + (s32) &data_021a0ad0;
        func_02008e38(temp_r0, 0, 0, M2C_FIELD(temp_r0, u16 *, 8));
        var_r7 += 1;
    } while (var_r7 < 8);
}
