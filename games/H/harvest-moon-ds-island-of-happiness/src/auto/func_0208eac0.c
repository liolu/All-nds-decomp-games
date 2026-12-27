/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203caa8();                     /* extern */

void func_0208eac0(void *arg0, s8 arg1) {
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x52E) > 0) {
        do {
            func_0203caa8(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x18), arg1);
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, u16 *, 0x52E));
    }
    M2C_FIELD(arg0, s8 *, 0x530) = arg1;
}
