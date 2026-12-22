/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020fc008;
extern M2C_UNK data_020fc450;
extern M2C_UNK data_020fc458;
extern M2C_UNK data_021dc1c0;

void func_020c520c(s32 arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_021dc1c0, s32 *, 0x1C);
    if (M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *, s32), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *, s32), 0x24)(&data_020fc450,
                                                                     *((M2C_UNK *) ((s8 *) &data_020fc008 + (temp_r5 * 4))));
    }
    M2C_FIELD(&data_021dc1c0, s32 *, 0x1C) = arg0;
    if (M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *, s32), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *, s32), 0x24)(&data_020fc458,
                                                                     *((M2C_UNK *) ((s8 *) &data_020fc008 + (arg0 * 4))));
    }
    if (M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(s32, s32), 0x2C) == NULL) {
        return;
    }
    M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(s32, s32), 0x2C)(M2C_FIELD(&data_021dc1c0, s32 *, 0x1C), temp_r5);
}
