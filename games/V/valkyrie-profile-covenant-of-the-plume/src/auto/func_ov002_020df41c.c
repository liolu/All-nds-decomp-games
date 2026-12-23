#include "m2c.h"

M2C_UNK func_020101b4();           /* extern */

void func_ov002_020df41c(void *arg0) {
    s32 var_r0;
    void *var_r2;

    var_r0 = 0;
    var_r2 = arg0 + 0xE;
    do {
        M2C_FIELD(var_r2, s8 *, 0) = 0;
        M2C_FIELD(var_r2, s8 *, 1) = 0;
        M2C_FIELD(var_r2, s8 *, 2) = 0;
        var_r0 += 1;
        M2C_FIELD(var_r2, s8 *, 3) = 0;
        var_r2 += 4;
    } while (var_r0 < 4);
    func_020101b4(arg0 + 0x144, 0, 0x48);
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
}
