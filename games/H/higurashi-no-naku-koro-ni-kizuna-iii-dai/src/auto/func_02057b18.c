#include "m2c.h"

extern M2C_UNK data_021144a4;
extern M2C_UNK data_02114564;
extern M2C_UNK data_02114624;

void func_02057b18(void) {
    s32 var_r1;
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;
    M2C_UNK *var_ip;

    var_r2 = &data_021144a4;
    var_r3 = &data_02114624;
    var_ip = &data_02114564;
    var_r1 = 0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, u16 *, 4) = (u16) (M2C_FIELD(var_r2, u16 *, 4) & ~0x4000);
        var_r2                      = (M2C_UNK *) ((s8 *) var_r2 + 0x40);
        M2C_FIELD(var_r3, u16 *, 4) = (u16) (M2C_FIELD(var_r3, u16 *, 4) & ~0x4000);
        var_r3                      = (M2C_UNK *) ((s8 *) var_r3 + 0x40);
        M2C_FIELD(var_ip, u16 *, 4) = (u16) (M2C_FIELD(var_ip, u16 *, 4) & ~0x4000);
        var_ip                      = (M2C_UNK *) ((s8 *) var_ip + 0x40);
    } while (var_r1 < 3);
}
