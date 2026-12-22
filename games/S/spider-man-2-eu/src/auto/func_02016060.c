/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0215dfcc;
extern M2C_UNK data_023c0000;

void func_02016060(void) {
    s32 var_r4;

    var_r4                                   = 0;
    M2C_FIELD(&data_023c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_023c0000, s32 *, 0x3FF8) | 2);
    if ((s32) M2C_FIELD(&data_0215dfcc, s32 *, 0x30) > 0) {
        do {
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0215dfcc + (var_r4 * 4))), M2C_UNK(**)(), 0x10)();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(&data_0215dfcc, s32 *, 0x30));
    }
    M2C_FIELD(&data_0215dfcc, s32 *, 0) = (s32) (M2C_FIELD(&data_0215dfcc, s32 *, 0) + 1);
}
