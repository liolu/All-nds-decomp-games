/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020316bc();                /* extern */

void func_ov004_0214025c(void) {
    s32 var_r5;

    func_020316bc(0x16, 0x40);
    func_020316bc(0x16, 0x41);
    func_020316bc(0x16, 0x3E);
    var_r5 = 0x42;
    do {
        func_020316bc(0x16, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x4D);
}
