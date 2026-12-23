#include "m2c.h"

void func_ov005_020bf3cc(void *arg0) {
    s32 var_r2;
    void *temp_r1;

    var_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x88);
    if (M2C_FIELD(arg0, s32 *, 0x53C) != 0) {
        return;
    }
    if (var_r2 < 0) {
        var_r2 = 0;
    } else if (var_r2 > 5) {
        var_r2 = 5;
    }
    temp_r1                         = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r1, s32 *, 0x98) = var_r2;
    M2C_FIELD(temp_r1, s32 *, 0x94) = 1;
}
