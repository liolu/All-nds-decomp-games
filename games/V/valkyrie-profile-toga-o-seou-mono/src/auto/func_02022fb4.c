/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02096ea8;
extern M2C_UNK data_02096eb0;
extern M2C_UNK data_020ae2ec;
extern M2C_UNK data_020ae47c;
extern M2C_UNK data_020ae48c;
extern M2C_UNK data_020ae490;

void func_02022fb4(void *arg0, M2C_UNK arg1) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r1;
    s32 var_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020ae2ec, void **, 8), void **, 0x74);
    if (M2C_FIELD(temp_r4, s32(**)(M2C_UNK, s32, void *), 0x34) != NULL) {
        if (M2C_FIELD(&data_020ae2ec, s32 *, 4) == 0) {
            var_r1 = (M2C_FIELD(&data_020ae2ec, s32 *, 0xC) * 0x18) + (s32) &data_020ae47c;
        } else {
            temp_r3                                = M2C_FIELD(&data_020ae2ec, s32 *, 0xC) * 0x18;
            M2C_FIELD(&data_02096ea8, s32 *, 0x18) = (s32) * ((M2C_UNK *) ((s8 *) &data_020ae48c + temp_r3));
            var_r1                                 = (s32) &data_02096eb0;
            M2C_FIELD(&data_02096ea8, s32 *, 0x1C) = (s32) * ((M2C_UNK *) ((s8 *) &data_020ae490 + temp_r3));
        }
        if (M2C_FIELD(temp_r4, s32(**)(M2C_UNK, s32, void *), 0x34)(arg1, var_r1, temp_r4) == 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x30) = 1;
        goto block_7;
    }
block_7:
    if (M2C_FIELD(temp_r4, M2C_UNK(**)(void *, void *, M2C_UNK, s32), 0x38) == NULL) {
        return;
    }
    if (M2C_FIELD(&data_020ae2ec, s32 *, 4) == 0) {
        var_r3 = (M2C_FIELD(&data_020ae2ec, s32 *, 0xC) * 0x18) + (s32) &data_020ae47c;
    } else {
        temp_r3_2                              = M2C_FIELD(&data_020ae2ec, s32 *, 0xC) * 0x18;
        M2C_FIELD(&data_02096ea8, s32 *, 0x18) = (s32) * ((M2C_UNK *) ((s8 *) &data_020ae48c + temp_r3_2));
        var_r3                                 = (s32) &data_02096eb0;
        M2C_FIELD(&data_02096ea8, s32 *, 0x1C) = (s32) * ((M2C_UNK *) ((s8 *) &data_020ae490 + temp_r3_2));
    }
    M2C_FIELD(temp_r4, M2C_UNK(**)(void *, void *, M2C_UNK, s32), 0x38)(M2C_FIELD(&data_020ae2ec, void **, 8), temp_r4, arg1,
                                                                        var_r3);
}
