/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02036a38();                 /* extern */

void func_02036a04(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02036a38(arg0, M2C_FIELD(arg0, s16 *, 0x294) + var_r5);
        var_r5 += 1;
    } while (var_r5 < 4);
}
