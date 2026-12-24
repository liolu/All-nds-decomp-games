/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021719b0;
extern M2C_UNK data_021719b4;
extern M2C_UNK data_021719b8;

void func_0200fbbc(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r3;

    temp_r3                                    = arg1 << 5;
    *(s32 *) ((s8 *) &data_021719b0 + temp_r3) = M2C_FIELD(arg2, s32 *, 0);
    *(s32 *) ((s8 *) &data_021719b4 + temp_r3) = M2C_FIELD(arg2, s32 *, 4);
    *(s32 *) ((s8 *) &data_021719b8 + temp_r3) = M2C_FIELD(arg2, s32 *, 8);
}
