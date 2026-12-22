/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026378();        /* extern */
extern M2C_UNK data_020ff324;

void func_0202c380(s32 arg0, u32 arg1, M2C_UNK arg2) {
    s32 var_r5;
    u32 var_r7;

    var_r7 = arg1;
    if (var_r7 > 0x7FU) {
        var_r7 = 0x7F;
    }
    if (arg0 == 8) {
        var_r5 = 0;
        do {
            func_02026378((M2C_UNK *) ((s8 *) &data_020ff324 + (var_r5 * 4)), var_r7, arg2);
            var_r5 += 1;
        } while (var_r5 < 8);
        return;
    }
    func_02026378((M2C_UNK *) ((s8 *) &data_020ff324 + (arg0 * 4)), var_r7, arg2);
}
