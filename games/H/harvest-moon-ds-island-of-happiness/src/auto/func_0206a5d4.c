/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208f5f0();                         /* extern */
M2C_UNK func_02090b58();                /* extern */

void func_0206a5d4(void *arg0) {
    s32 var_r4;

    func_02090b58(M2C_FIELD(arg0, s32 *, 8), -1);
    var_r4 = 0;
    do {
        func_0208f5f0(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10));
        var_r4 += 1;
    } while (var_r4 < 2);
}
