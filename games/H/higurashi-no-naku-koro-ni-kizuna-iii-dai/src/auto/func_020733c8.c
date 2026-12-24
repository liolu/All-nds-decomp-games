#include "m2c.h"

extern void *data_020eecb8;
extern M2C_UNK data_021157a4;

void func_020733c8(void) {
    s32 var_r1;
    M2C_UNK *var_r2;

    var_r2 = &data_021157a4;
    if (M2C_FIELD(data_020eecb8, u16 *, 0x30) != 1) {
        return;
    }
    var_r1 = 0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s16 *, 8) = (s16) (0xC0 - M2C_FIELD(var_r2, s16 *, 8));
        M2C_FIELD(var_r2, s16 *, 6) = (s16) (0x100 - M2C_FIELD(var_r2, s16 *, 6));
        M2C_FIELD(var_r2, u16 *, 4) = (u16) (M2C_FIELD(var_r2, u16 *, 4) | 0x3000);
        var_r2                      = (M2C_UNK *) ((s8 *) var_r2 + 0x40);
    } while (var_r1 < 0xc);
}
