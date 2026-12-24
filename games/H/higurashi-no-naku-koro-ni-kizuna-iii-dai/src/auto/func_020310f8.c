#include "m2c.h"

void func_020310f8(void *arg0, s8 arg1) {
    u8 var_ip;
    void *temp_r2;

    var_ip                      = 0;
    M2C_FIELD(arg0, u8 *, 0x54) = (u8) (M2C_FIELD(arg0, u8 *, 0x54) & ~1);
    M2C_FIELD(arg0, s8 *, 0x20) = arg1;
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    do {
        ((struct {
            u8 p[0x24];
            s32 e[1];
        } *) (arg0))
            ->e[var_ip] = 0;
        var_ip += 1;
    } while ((u32) var_ip < 4U);
}
