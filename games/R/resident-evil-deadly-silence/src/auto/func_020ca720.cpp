/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
M2C_UNK func_020b82fc(...);
extern M2C_UNK data_02125c94;
extern M2C_UNK data_0213b890;

void func_020ca720(void) {
    M2C_UNK *var_r5;
    u32 var_r4;
    u8 temp_r0_2;
    u8 temp_r3;
    u8 var_r1;
    s32 temp_r0;

    var_r5 = (M2C_UNK *) (&data_02125c94);
    var_r4 = (u32) (0);
    do {
        temp_r0 = (s32) (var_r4 + M2C_FIELD(&data_0213b890, s32 *, 0x4C));
        temp_r3 = (u8) (M2C_FIELD(temp_r0, u8 *, 0xC));
        if (M2C_FIELD(var_r5, u8 *, 3) ==
            (M2C_FIELD((M2C_FIELD(&data_0213b890, s32 *, 0x4C) + M2C_FIELD(var_r5, u8 *, 2)), u8 *, 2) +
             (M2C_FIELD((M2C_FIELD(&data_0213b890, s32 *, 0x4C) + M2C_FIELD(var_r5, u8 *, 0)), u8 *, 2) +
              M2C_FIELD((M2C_FIELD(&data_0213b890, s32 *, 0x4C) + M2C_FIELD(var_r5, u8 *, 1)), u8 *, 2)))) {
            var_r1 = (u8) (1);
        } else {
            var_r1 = (u8) (0);
        }
        M2C_FIELD(temp_r0, u8 *, 0xC) = (u8) (var_r1);
        temp_r0_2                     = (u8) (M2C_FIELD((var_r4 + M2C_FIELD(&data_0213b890, s32 *, 0x4C)), u8 *, 0xC));
        if ((temp_r0_2 == 1) && (temp_r3 != temp_r0_2)) {
            func_020b82fc(0xD8);
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r5 + 4));
    } while (var_r4 < 6U);
}
}
