/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020011a4();        /* extern */
extern M2C_UNK data_020e62c8;
extern M2C_UNK data_020e6314;
extern M2C_UNK data_020e63c8;

M2C_UNK *func_020931b0(void) {
    if (!(M2C_FIELD(&data_020e62c8, s32 *, 0xFC) & 8)) {
        func_020011a4(&data_020e6314, &data_020e63c8);
        M2C_FIELD(&data_020e62c8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e62c8, s32 *, 0xFC) | 8);
    }
    return &data_020e63c8;
}
