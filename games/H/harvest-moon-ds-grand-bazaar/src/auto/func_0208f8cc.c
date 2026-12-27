/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02272070;

void func_0208f8cc(void) {
    s32 var_r3;

    if (M2C_FIELD(&data_02272070, s32 *, 4) == 0) {
        return;
    }
    var_r3 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), u16 *, 0x10) <= 0) {
        return;
    }
    do {
        M2C_FIELD((M2C_FIELD(&data_02272070, s32 *, 4) + (var_r3 << 6)), s32 *, 0xC) = 1;
        var_r3 += 1;
    } while (var_r3 < (s32) M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), u16 *, 0x10));
}
