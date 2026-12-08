/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02048f68(M2C_UNK, s32);                /* extern */

void func_ov012_021db4dc(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02048f68(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x40);
}
