/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019264();    /* extern */
extern M2C_UNK data_021324c4;
extern M2C_UNK data_02132504;
extern M2C_UNK data_02132544;
extern M2C_UNK data_02132584;
extern s32 data_0215821c;
extern M2C_UNK data_0215a8e0;

s32 func_0201a748(void *arg0, s32 arg1) {
    s32 temp_r1;

    if ((data_0215821c != 0) && (data_0215821c != 1)) {
        return 0;
    }
    if (arg1 >= 0x10) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) * ((M2C_UNK *) ((s8 *) &data_02132504 + (arg1 * 4)));
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) * ((M2C_UNK *) ((s8 *) &data_021324c4 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) * ((M2C_UNK *) ((s8 *) &data_02132544 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    temp_r1                      = *((M2C_UNK *) ((s8 *) &data_02132584 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02019264(&data_0215a8e0, temp_r1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x1C));
    return 1;
}
