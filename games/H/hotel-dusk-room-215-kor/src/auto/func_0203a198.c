/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_02083478(); /* extern */
extern M2C_UNK data_020e1650;
extern M2C_UNK data_0210c074;
extern u16 data_021105f8;

s32 func_0203a198(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020e1650 + (data_021105f8 * 4)));
    if (temp_r4 > 0) {
        do {
            func_02004f38(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x12C));
            var_r5 += 1;
        } while (var_r5 < temp_r4);
    }
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xE);
    return 1;
}
