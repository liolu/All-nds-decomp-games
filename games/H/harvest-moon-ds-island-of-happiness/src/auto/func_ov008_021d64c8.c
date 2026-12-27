#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f7b3c;
extern M2C_UNK data_ov008_021f7bec;
extern M2C_UNK data_ov008_021f7c3c;
extern M2C_UNK data_ov008_021f7c44;
extern M2C_UNK data_ov008_021f7c48;
extern M2C_UNK data_ov008_021f7c5c;
extern M2C_UNK data_ov008_021f7ca0;
extern M2C_UNK data_ov008_021f7cac;

M2C_UNK *func_ov008_021d64c8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x160);
    if (temp_r4 == NULL) {
        func_0202e148(&data_ov008_021f7c3c, &data_ov008_021f7bec, &data_ov008_021f7b3c, 0x1E9);
    }
    if (temp_r4 == NULL) {
        return &data_ov008_021f7c44;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x14) != 0) {
        return &data_ov008_021f7c48;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0xC) != 0) {
        return &data_ov008_021f7c5c;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x10) != 0) {
        return &data_ov008_021f7ca0;
    }
    return &data_ov008_021f7cac;
}
