/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0210526c;
extern M2C_UNK data_02109840;

void func_02086920(void) {
    u32 var_r3;
    void *temp_r1;

    var_r3                                = 0;
    M2C_FIELD(&data_0210526c, s32 *, 0xC) = (s32) ((M2C_FIELD(&data_0210526c, s32 *, 0xC) & ~1) | 1);
    do {
        temp_r1 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02109840 + (var_r3 * 4))), void **, 0x50);
        var_r3 += 1;
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s8 *, 0x5DA) = 1;
        }
    } while (var_r3 < 4U);
}
