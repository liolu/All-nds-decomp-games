#include "m2c.h"

M2C_UNK func_ov002_02175fcc();                   /* extern */

void func_ov002_02175a8c(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0xC) <= 0) {
        return;
    }
    var_r5 = 0;
    do {
        func_ov002_02175fcc(M2C_FIELD(arg0, s32 *, 0x14) + var_r5);
        var_r4 += 1;
        var_r5 += 0x2C;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0xC));
}
