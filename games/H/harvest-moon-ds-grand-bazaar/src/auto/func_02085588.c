#include "m2c.h"

extern M2C_UNK data_0215cd64;
extern M2C_UNK data_0226e9dc;

void func_02085588(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    void *var_r3;

    var_r2 = (arg0 * 0x90) + (s32) &data_0215cd64;
    var_r3 = (M2C_UNK *) ((s8 *) &data_0226e9dc + (arg0 * 3));
    var_r1 = 0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r3, s8 *, 0xA) = (s8) ((u32) (M2C_FIELD(var_r2, s32 *, 0x28) << 9) >> 0x19);
        var_r2 += 0x30;
        var_r3 += 1;
    } while (var_r1 < 3);
}
