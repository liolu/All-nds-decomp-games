/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02124210;
extern M2C_UNK data_02141c70;

void func_020caecc(s32 *arg0) {
    s32 var_r1;

    var_r1 = (s32) (0xF0 & M2C_FIELD(&data_02141c70, u16 *, 2)) >> 4;
    if (M2C_FIELD(&data_02141c70, u16 *, 2) & 1) {
        var_r1 |= 1;
    }
    if (0x800 & M2C_FIELD(&data_02141c70, u16 *, 2)) {
        var_r1 |= 2;
    }
    if (0x400 & M2C_FIELD(&data_02141c70, u16 *, 2)) {
        var_r1 |= 4;
    }
    if (M2C_FIELD(&data_02141c70, u16 *, 2) & 2) {
        var_r1 |= 8;
    }
    *arg0 = *((M2C_UNK *) ((s8 *) &data_02124210 + (var_r1 * 4)));
}
