/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02020f04();                         /* extern */

void func_02020ee0(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02020f04(var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
}
