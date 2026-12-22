/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205b1e8();        /* extern */
extern M2C_UNK data_02196020;
extern M2C_UNK data_0219606c;
extern M2C_UNK data_02196120;

M2C_UNK *func_020510ec(void) {
    if (!(M2C_FIELD(&data_02196020, s32 *, 0xFC) & 8)) {
        func_0205b1e8(&data_0219606c, &data_02196120);
        M2C_FIELD(&data_02196020, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_02196020, s32 *, 0xFC) | 8);
    }
    return &data_02196120;
}
