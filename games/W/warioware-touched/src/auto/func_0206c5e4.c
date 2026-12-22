/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0206c66c();                         /* extern */
extern M2C_UNK data_0226a964;
extern M2C_UNK data_0226aac4;

M2C_UNK *func_0206c5e4(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_0226a964, s32 *, 0xFC) & 8;
    if (temp_r0 == 0) {
        func_0206c66c(temp_r0);
        M2C_FIELD(&data_0226a964, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0226a964, s32 *, 0xFC) | 8);
    }
    return &data_0226aac4;
}
