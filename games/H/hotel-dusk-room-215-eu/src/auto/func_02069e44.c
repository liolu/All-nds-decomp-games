/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_02083f6c(); /* extern */
extern M2C_UNK data_0210f110;

s32 func_02069e44(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02004ff4(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x34));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xE);
    return 1;
}
