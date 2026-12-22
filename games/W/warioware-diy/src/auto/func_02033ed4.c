/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208c240();                /* extern */

void func_02033ed4(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0208c240(var_r5 + 0xB, 0x1E);
        var_r5 += 1;
    } while (var_r5 < 4);
    func_0208c240(0xF, 0x1E);
    func_0208c240(7, 0x1E);
}
