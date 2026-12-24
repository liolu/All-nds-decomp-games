/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fc4a8();
s32 func_0200185c();
void func_020fc7bc(s32 arg0, s32 arg1) {
    s32 var_r3;
    s32 var_r5;

    func_020fc4a8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0200185c(M2C_FIELD(arg0, s16 *, 8) * 4);
    var_r3                       = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 8) > 0) {
        var_r5 = 0;
        do {
            var_r3 += 1;
            *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x1C) + var_r5) = 0x78;
            var_r5 += 4;
        } while (var_r3 < (s32) M2C_FIELD(arg0, s16 *, 8));
    }
}
