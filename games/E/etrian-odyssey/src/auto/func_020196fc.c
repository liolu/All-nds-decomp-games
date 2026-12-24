#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
extern M2C_UNK data_020e9574;
extern M2C_UNK data_020e957c;
extern M2C_UNK data_020e9580;
extern M2C_UNK data_020e9584;
extern M2C_UNK data_020e9588;
extern M2C_UNK data_020e958c;
extern M2C_UNK data_020e9590;

void func_020196fc(void *arg0) {
    s32 temp_r0;
    u32 temp_r5;

    temp_r5 = M2C_FIELD(&data_020e9574, u32 *, 0x2D8);
    if (temp_r5 >= 0x1EU) {
        func_02006c74();
    }
    temp_r0                                          = temp_r5 * 0x18;
    *((M2C_UNK *) ((s8 *) &data_020e957c + temp_r0)) = M2C_FIELD(arg0, s32 *, 0);
    *((M2C_UNK *) ((s8 *) &data_020e9580 + temp_r0)) = M2C_FIELD(arg0, s32 *, 4);
    *((M2C_UNK *) ((s8 *) &data_020e9584 + temp_r0)) = M2C_FIELD(arg0, s32 *, 8);
    *((M2C_UNK *) ((s8 *) &data_020e9588 + temp_r0)) = M2C_FIELD(arg0, s32 *, 0xC);
    *((M2C_UNK *) ((s8 *) &data_020e958c + temp_r0)) = M2C_FIELD(arg0, s32 *, 0x10);
    *((M2C_UNK *) ((s8 *) &data_020e9590 + temp_r0)) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&data_020e9574, u32 *, 0x2D8)          = (u32) (M2C_FIELD(&data_020e9574, u32 *, 0x2D8) + 1);
}
