#include "m2c.h"

M2C_UNK func_0203cdc4();                      /* extern */

void func_0203ceb8(void *arg0) {
    s32 var_r6;
    void *var_r7;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x140) > 0) {
        var_r7 = arg0;
        do {
            func_0203cdc4(var_r7);
            var_r6 += 1;
            var_r7 += 0x10;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s16 *, 0x140));
    }
    M2C_FIELD(arg0, s16 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) M2C_FIELD(arg0, s32 *, 0x148);
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
}
