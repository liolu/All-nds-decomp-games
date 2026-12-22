/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK *func_020a6d28();                        /* extern */
extern M2C_UNK data_02141134;
extern s32 data_021420d0;

M2C_UNK *func_02074a58(s32 arg0) {
    s32 temp_r1;

    temp_r1 = (arg0 * 0x98) + (data_021420d0 + 0x14);
    if (M2C_FIELD(temp_r1, u8 *, 0x92) & 1) {
        return &data_02141134;
    }
    return func_020a6d28(M2C_FIELD(temp_r1, s32 *, 0x28));
}
