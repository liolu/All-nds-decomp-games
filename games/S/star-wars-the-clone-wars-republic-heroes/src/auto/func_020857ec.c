/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020b988c;
extern M2C_UNK data_020b9890;

void func_020857ec(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                                = data_020b988c;
    data_020b988c                                          = temp_r3 + 1;
    *((M2C_UNK *) ((s8 *) &data_020b9890 + (temp_r3 * 4))) = arg1;
}
