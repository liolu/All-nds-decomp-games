/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204f9ec();                         /* extern */
M2C_UNK func_020500e8();                         /* extern */
M2C_UNK func_02050b70();                      /* extern */
M2C_UNK func_020aa56c();                         /* extern */

void func_02050d44(void *arg0) {
    u32 var_r4;

    var_r4                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    do {
        func_0204f9ec(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14));
        var_r4 += 1;
    } while (var_r4 < 4U);
    func_020500e8(M2C_FIELD(arg0, s32 *, 0x24));
    func_020aa56c(M2C_FIELD(arg0, s32 *, 0xC));
    func_02050b70(arg0);
}
