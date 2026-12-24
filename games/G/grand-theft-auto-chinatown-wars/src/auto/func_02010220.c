/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021589cc;
extern M2C_UNK data_0217f098;

s32 func_02010220(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    if (arg2 == 0) {
        return *((M2C_UNK *) ((s8 *) &data_0217f098 + (arg1 * 0xC)));
    }
    temp_r2 = *((M2C_UNK *) ((s8 *) &data_021589cc + (arg2 * 4)));
    return M2C_FIELD((temp_r2 + *(s32 *) ((s8 *) temp_r2 + (((arg1 * 3) + 1) * 4))), s32 *, 0x14);
}
