/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026268();                 /* extern */
extern M2C_UNK data_020ff324;

void func_0202c180(s32 arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (arg0 < 0) {
        return;
    }
    if (arg0 >= 8) {
        return;
    }
    if (var_r1 > 0xFFFFU) {
        var_r1 = 0xFFFF;
    }
    func_02026268((M2C_UNK *) ((s8 *) &data_020ff324 + (arg0 * 4)), var_r1);
}
