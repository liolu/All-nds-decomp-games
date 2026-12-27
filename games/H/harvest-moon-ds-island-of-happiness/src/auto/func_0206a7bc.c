/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208f8ec();                     /* extern */
M2C_UNK func_020902c0();                     /* extern */
M2C_UNK func_02090b00();                         /* extern */

void func_0206a7bc(void *arg0, s8 arg1) {
    s32 var_r4;

    M2C_FIELD(arg0, s8 *, 0x18) = arg1;
    func_02090b00(M2C_FIELD(arg0, s32 *, 8));
    func_020902c0(M2C_FIELD(arg0, s32 *, 0xC), (u8) (arg1 + 2));
    var_r4 = 0;
    do {
        func_0208f8ec(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10), arg1);
        var_r4 += 1;
    } while (var_r4 < 2);
}
