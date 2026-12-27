/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020526d4();                     /* extern */
M2C_UNK func_02053188();                     /* extern */
M2C_UNK func_02054884();                         /* extern */

void func_02053f08(void *arg0, s8 arg1) {
    s32 var_r4;

    M2C_FIELD(arg0, s8 *, 0x18) = arg1;
    func_02054884(M2C_FIELD(arg0, s32 *, 8));
    func_02053188(M2C_FIELD(arg0, s32 *, 0xC), (u8) (arg1 + 2));
    var_r4 = 0;
    do {
        func_020526d4(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10), arg1);
        var_r4 += 1;
    } while (var_r4 < 2);
}
