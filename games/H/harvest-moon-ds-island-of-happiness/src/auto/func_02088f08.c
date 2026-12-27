/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020789c8();                         /* extern */
M2C_UNK func_02087ed4();                         /* extern */
M2C_UNK func_02088724();                         /* extern */

void func_02088f08(void *arg0) {
    u32 var_r4;

    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    func_02087ed4(M2C_FIELD(arg0, s32 *, 0x14));
    var_r4 = 0;
    do {
        func_02088724(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x18));
        var_r4 += 1;
    } while (var_r4 < 4U);
    func_020789c8(M2C_FIELD(arg0, s32 *, 0xC));
}
