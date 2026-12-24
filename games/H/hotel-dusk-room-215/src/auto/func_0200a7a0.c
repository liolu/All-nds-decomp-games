#include "m2c.h"

s32 func_0200a814();
void func_0200a7a0(s32 arg0) {
    s32 result;
    s32 var_r2;
    void *temp_r0;

    result                        = func_0200a814(arg0);
    M2C_FIELD(arg0, s32 *, 0xC20) = -1;
    for (var_r2 = 0; var_r2 < 4; var_r2 += 1) {
        ((struct {
            u8 p[0xC0C];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC1C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
}
