/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026378();     /* extern */
extern M2C_UNK data_020ff31c;

void func_0202bcdc(u32 arg0, M2C_UNK arg1) {
    u32 var_r3;

    var_r3 = arg0;
    if (var_r3 > 0x7FU) {
        var_r3 = 0x7F;
    }
    func_02026378(&data_020ff31c, var_r3, arg1);
}
