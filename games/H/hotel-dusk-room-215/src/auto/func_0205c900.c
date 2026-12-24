#include "m2c.h"

void func_0205c900(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3                       = 0;
    M2C_FIELD(arg0, s16 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 2)    = 0;
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0xBF;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = -1;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    do {
        ((struct {
            u8 p[6];
            u16 e[1];
        } *) (arg0))
            ->e[var_r3] = 0xFFFF;
        var_r3 += 1;
    } while (var_r3 < 8);
    M2C_FIELD(arg0, s16 *, 0x18) = 0x1F;
}
