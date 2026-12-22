#include "m2c.h"

extern M2C_UNK data_0205a89c;
extern M2C_UNK data_0205a8a4;

void func_0200b828(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x7C) << 0x1B) >> 0x1F) != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 8) = arg0;
    } else {
        *((M2C_UNK *) ((s8 *) &data_0205a89c + (M2C_FIELD(arg0, u8 *, 0x10) * 4))) = arg0;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 4) = arg0;
    } else {
        *((M2C_UNK *) ((s8 *) &data_0205a8a4 + (M2C_FIELD(arg0, u8 *, 0x10) * 4))) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) | 0x10);
}
