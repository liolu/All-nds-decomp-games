/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203c8a4();                            /* extern */

void func_0205a130(s32 arg0, void *arg1) {
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg1, s8 *, 0) > 0) {
        do {
            if (M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5 * 0x10)), s32 *, 0xC) != 0) {
                func_0203c8a4();
                M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5 * 0x10)), s32 *, 0xC) = 0;
            }
            if (M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5 * 0x10)), s32 *, 8) != 0) {
                func_0203c8a4();
                M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5 * 0x10)), s32 *, 8) = 0;
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg1, s8 *, 0));
    }
    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        return;
    }
    func_0203c8a4();
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
