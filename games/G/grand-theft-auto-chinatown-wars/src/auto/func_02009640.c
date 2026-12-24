/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021721b8;

void func_02009640(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;

    temp_r2 = 1 << (M2C_FIELD(arg0, u8 *, 4) + 8);
    if (arg1 != 0) {
        temp_r3                                    = M2C_FIELD(arg0, s32 *, 0xC) * 0x58;
        *(s32 *) ((s8 *) &data_021721b8 + temp_r3) = *(s32 *) ((s8 *) &data_021721b8 + temp_r3) | temp_r2;
        return;
    }
    temp_r4                                    = M2C_FIELD(arg0, s32 *, 0xC) * 0x58;
    *(s32 *) ((s8 *) &data_021721b8 + temp_r4) = ~temp_r2 & *(s32 *) ((s8 *) &data_021721b8 + temp_r4);
}
