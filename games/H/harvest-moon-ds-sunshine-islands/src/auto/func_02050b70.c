/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204f9d4();                    /* extern */
s32 func_02050d88();                          /* extern */

void func_02050b70(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0204f9d4(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x14), 0);
        var_r5 += 1;
    } while (var_r5 < 4);
    if (func_02050d88(arg0) == 0) {
        M2C_FIELD(arg0, s8 *, 0x28) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
        func_0204f9d4(M2C_FIELD(arg0, s32 *, 0x14), 3);
    }
    func_0204f9d4(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s8 *, 0x28) * 4)), s32 *, 0x14), 1);
}
