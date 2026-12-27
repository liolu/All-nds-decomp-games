#include "m2c.h"

M2C_UNK func_020795f4();      /* extern */
extern M2C_UNK data_020b6604;

void func_0207aedc(void *arg0, s32 arg1) {
    M2C_UNK var_r2;
    s32 var_r1;
    s32 var_r3;

    var_r3 = arg1;
    if (var_r3 < (s32) M2C_FIELD(&data_020b6604, u8 *, 2)) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xC) + (var_r3 << 5);
        if (var_r3 == M2C_FIELD(arg0, u8 *, 0x28)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
    } else if (var_r3 < (s32) M2C_FIELD(&data_020b6604, u8 *, 3)) {
        var_r3 -= M2C_FIELD(&data_020b6604, u8 *, 2);
        var_r1 = (var_r3 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x14);
        var_r2 = 2;
    } else if (var_r3 < (s32) M2C_FIELD(&data_020b6604, u8 *, 4)) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
        var_r3 = 0;
        var_r2 = 3;
    } else {
        var_r3 -= M2C_FIELD(&data_020b6604, u8 *, 4);
        var_r1 = (var_r3 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10);
        var_r2 = 4;
    }
    func_020795f4(M2C_FIELD(arg0, s32 *, 4), var_r1, var_r2, var_r3);
}
