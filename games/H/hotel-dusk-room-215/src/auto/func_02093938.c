#include "m2c.h"

void func_02093938(void *arg0) {
    s32 var_r1;
    s32 var_r4;
    void *var_r2;

    var_r2                                        = arg0;
    M2C_FIELD((void *) 0x0400000A, u16 *, 0)      = (u16) (M2C_FIELD((void *) 0x0400000A, u16 *, 0) & ~0x40);
    var_r1                                        = 0;
    M2C_FIELD((void *) 0x0400000A, u16 *, 2)      = (u16) (M2C_FIELD((void *) 0x0400000A, u16 *, 2) & ~0x40);
    M2C_FIELD((void *) 0x0400000A, u16 *, 4)      = (u16) (M2C_FIELD((void *) 0x0400000A, u16 *, 4) & ~0x40);
    M2C_FIELD((void *) 0x0400000A, u16 *, 0x1000) = (u16) (M2C_FIELD((void *) 0x0400000A, u16 *, 0x1000) & ~0x40);
    M2C_FIELD((void *) 0x0400100C, u16 *, 0)      = (u16) (M2C_FIELD((void *) 0x0400100C, u16 *, 0) & ~0x40);
    M2C_FIELD((void *) 0x0400100C, u16 *, 2)      = (u16) (M2C_FIELD((void *) 0x0400100C, u16 *, 2) & ~0x40);
    do {
        var_r4 = 0;
    loop_2:
        ((s32 *) var_r2)[var_r4] = 0;
        var_r4 += 1;
        if (var_r4 < 3) {
            goto loop_2;
        }
        var_r1 += 1;
        var_r2 += 0xC;
    } while (var_r1 < 2);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
