#include "m2c.h"

void func_ov006_020c52e4(void *arg0) {
    s32 var_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x37C);
    if (M2C_FIELD(temp_r2, s8 *, 0xD2) != 0) {
        return;
    }
    var_r0 = M2C_FIELD(temp_r2, u8 *, 0xF6) - M2C_FIELD(arg0, u8 *, 0x435);
    if (var_r0 < 0) {
        var_r0 = 0;
    } else if (var_r0 > 0x64) {
        var_r0 = 0x64;
    }
    M2C_FIELD(temp_r2, u8 *, 0xF6) = (u8) var_r0;
}
