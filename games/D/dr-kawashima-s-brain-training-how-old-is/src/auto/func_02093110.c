/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02093150();                         /* extern */
extern M2C_UNK data_020e62c8;
extern M2C_UNK data_020e63f8;

M2C_UNK *func_02093110(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_020e62c8, s32 *, 0xFC) & 0x80;
    if (temp_r0 == 0) {
        func_02093150(temp_r0);
        M2C_FIELD(&data_020e62c8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e62c8, s32 *, 0xFC) | 0x80);
    }
    return &data_020e63f8;
}
