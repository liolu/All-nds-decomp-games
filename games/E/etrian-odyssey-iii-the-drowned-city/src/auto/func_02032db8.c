/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02032d60();                         /* extern */

void func_02032db8(s32 arg0) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_02032d60((var_r6 * 0xC) + (arg0 + 0x58));
        var_r6 += 1;
    } while (var_r6 < 4);
}
