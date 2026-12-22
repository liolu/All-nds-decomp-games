/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208cb90();                         /* extern */

void *func_0208cb48(void *arg0, s32 arg1) {
    s32 temp_r2;
    u32 var_r3;

    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    func_0208cb90(arg0 + 0x98);
    var_r3                    = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    do {
        temp_r2                       = (var_r3 * 0xC) + (s32) arg0;
        M2C_FIELD(temp_r2, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r2, s8 *, 0xE) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0xD) = 0;
    } while (var_r3 < 0xCU);
    return arg0;
}
