/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_02083f6c(); /* extern */
extern M2C_UNK data_020e3438;
extern M2C_UNK data_0210f110;
extern u16 data_02113694;

s32 func_0203a6fc(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020e3438 + (data_02113694 * 4)));
    if (temp_r4 > 0) {
        do {
            func_02004ff4(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x12C));
            var_r5 += 1;
        } while (var_r5 < temp_r4);
    }
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xE);
    return 1;
}
