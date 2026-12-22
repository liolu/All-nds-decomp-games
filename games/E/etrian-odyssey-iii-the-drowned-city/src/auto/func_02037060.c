/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e5c38;
extern M2C_UNK data_020e6080;
extern M2C_UNK data_020e6088;
extern M2C_UNK data_02111620;

void func_02037060(s32 arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02111620, s32 *, 0x20);
    if (M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *, s32), 0x2C) != NULL) {
        M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *, s32), 0x2C)(&data_020e6080,
                                                                     *((M2C_UNK *) ((s8 *) &data_020e5c38 + (temp_r4 * 4))));
    }
    M2C_FIELD(&data_02111620, s32 *, 0x20) = arg0;
    if (M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *, s32), 0x2C) != NULL) {
        M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *, s32), 0x2C)(&data_020e6088,
                                                                     *((M2C_UNK *) ((s8 *) &data_020e5c38 + (arg0 * 4))));
    }
    if (M2C_FIELD(&data_02111620, M2C_UNK(**)(s32, s32), 0x34) == NULL) {
        return;
    }
    M2C_FIELD(&data_02111620, M2C_UNK(**)(s32, s32), 0x34)(M2C_FIELD(&data_02111620, s32 *, 0x20), temp_r4);
}
