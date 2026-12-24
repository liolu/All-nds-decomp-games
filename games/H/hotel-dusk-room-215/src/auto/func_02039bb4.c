/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_02082758(); /* extern */
extern M2C_UNK data_020e0944;
extern M2C_UNK data_0210bc08;
extern u16 data_0211018c;

s32 func_02039bb4(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020e0944 + (data_0211018c * 4)));
    if (temp_r4 > 0) {
        do {
            func_02004f60(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x12C));
            var_r5 += 1;
        } while (var_r5 < temp_r4);
    }
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xE);
    return 1;
}
