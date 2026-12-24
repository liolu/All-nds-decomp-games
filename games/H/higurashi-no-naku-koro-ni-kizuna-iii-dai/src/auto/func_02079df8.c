#include "m2c.h"

void func_020796bc();
extern M2C_UNK data_02240444;

void func_02079df8(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    M2C_UNK *var_r6;
    s8 temp_r0;

    var_r4 = arg0;
    var_r5 = 0;
    if (M2C_FIELD(var_r4, s8 *, 0x2B) == 0x63) {
        return;
    }
    var_r6 = &data_02240444;
    do {
        func_020796bc(M2C_FIELD(var_r4, s32 *, 0), M2C_FIELD(var_r4, s32 *, 4), var_r4 + 8,
                      (s32) M2C_FIELD(var_r4, s8 *, 0x2B), var_r5);
        var_r5 += 1;
        M2C_FIELD(var_r6, s8 *, 0xCA4) = (s8) M2C_FIELD(var_r4, s8 *, 0x28);
        M2C_FIELD(var_r6, s8 *, 0xCA5) = (s8) M2C_FIELD(var_r4, s8 *, 0x29);
        temp_r0                        = M2C_FIELD(var_r4, s8 *, 0x2A);
        var_r4 += 0x2C;
        M2C_FIELD(var_r6, s8 *, 0xCA6) = temp_r0;
        var_r6                         = (M2C_UNK *) ((s8 *) var_r6 + 0xB4);
    } while (M2C_FIELD(var_r4, s8 *, 0x2B) != 0x63);
}
