/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020fbfe8;
extern M2C_UNK data_020fc430;
extern M2C_UNK data_020fc438;
extern M2C_UNK data_021dc1a0;

void func_020c51f8(s32 arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_021dc1a0, s32 *, 0x1C);
    if (M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *, s32), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *, s32), 0x24)(&data_020fc430,
                                                                     *((M2C_UNK *) ((s8 *) &data_020fbfe8 + (temp_r5 * 4))));
    }
    M2C_FIELD(&data_021dc1a0, s32 *, 0x1C) = arg0;
    if (M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *, s32), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *, s32), 0x24)(&data_020fc438,
                                                                     *((M2C_UNK *) ((s8 *) &data_020fbfe8 + (arg0 * 4))));
    }
    if (M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(s32, s32), 0x2C) == NULL) {
        return;
    }
    M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(s32, s32), 0x2C)(M2C_FIELD(&data_021dc1a0, s32 *, 0x1C), temp_r5);
}
