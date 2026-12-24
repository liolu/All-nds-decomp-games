#include "m2c.h"

void func_020bbd1c();
void *func_0207ec60(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    do {
        ((struct {
            u8 p[0x46];
            s16 e[1];
        } *) (arg0))
            ->e[var_r2] = -1;
        var_r2 += 1;
    } while (var_r2 < 6);
    M2C_FIELD(arg0, u8 *, 0x52) = 0xFF;
    func_020bbd1c(arg0 + 0x34, 0xFF, var_r2);
    return arg0;
}
