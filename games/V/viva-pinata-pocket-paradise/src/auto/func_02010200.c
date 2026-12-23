/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201038c();                     /* extern */
extern M2C_UNK data_020a2c40;
extern M2C_UNK data_020a2d54;
extern M2C_UNK data_020a2d58;
extern s32 data_020ba4ec;

s32 func_02010200(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_0201038c(arg0, 4);
    temp_r6 = func_0201038c(arg0, 3);
    if (func_0201038c(arg0, 0) != 0) {
        return *((M2C_UNK *) ((s8 *) &data_020a2c40 + (data_020ba4ec * 4)));
    }
    if (temp_r6 != 0) {
        if (temp_r4 != 0) {
            return *((M2C_UNK *) ((s8 *) &data_020a2d54 + (M2C_FIELD(arg0, s32 *, 0x2F0) * 0xC)));
        }
        return *((M2C_UNK *) ((s8 *) &data_020a2d58 + (M2C_FIELD(arg0, s32 *, 0x2F0) * 0xC)));
    }
    if (temp_r4 != 0) {
        return *((M2C_UNK *) ((s8 *) &data_020a2d58 + (M2C_FIELD(arg0, s32 *, 0x2F0) * 0xC)));
    }
    return *((M2C_UNK *) ((s8 *) &data_020a2d54 + (M2C_FIELD(arg0, s32 *, 0x2F0) * 0xC)));
}
