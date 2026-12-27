/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02087a70();                         /* extern */
M2C_UNK func_020881d0();                         /* extern */

void func_02088db0(void *arg0) {
    u32 var_r4;

    func_02087a70(M2C_FIELD(arg0, s32 *, 0x14));
    var_r4 = 0;
    do {
        func_020881d0(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x18));
        var_r4 += 1;
    } while (var_r4 < 4U);
}
