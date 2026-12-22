/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200f3ac();           /* extern */
M2C_UNK func_02079b38();                 /* extern */

void func_02079b88(void *arg0) {
    s32 var_r5;

    func_0200f3ac(M2C_FIELD(arg0, s32 *, 0x43C), 0, M2C_FIELD(arg0, s32 *, 0x444));
    var_r5 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5 * 2)), s16 *, 0x428) != -3) {
            func_02079b38(arg0, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0xA);
}
