/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ac764();            /* extern */
extern M2C_UNK data_0210a624;

void func_020ac714(M2C_UNK arg0) {
    s32 temp_lr;
    u8 var_r4;

    var_r4 = 0;
    do {
        temp_lr = var_r4 * 0xA;
        *((M2C_UNK *) ((s8 *) &data_0210a624 + (var_r4 * 4))) =
            temp_lr | ((temp_lr + 2) << 8) | ((temp_lr + 4) << 0x10) | ((temp_lr + 8) << 0x18);
        var_r4 += 1;
    } while ((u32) var_r4 < 8U);
    func_020ac764(arg0, 0);
}
