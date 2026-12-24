/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fc4a8();
s32 func_0200185c();
void func_020fcd30(s32 arg0, s32 arg1) {
    s32 var_r3;

    func_020fc4a8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0200185c((s32) M2C_FIELD(arg0, s16 *, 8));
    var_r3                       = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 8) > 0) {
        do {
            *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x1C) + var_r3) = 0;
            var_r3 += 1;
        } while (var_r3 < (s32) M2C_FIELD(arg0, s16 *, 8));
    }
}
