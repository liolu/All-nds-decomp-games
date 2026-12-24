/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02095ddc();        /* extern */
extern M2C_UNK data_020e62c8;

s32 func_02093294(void) {
    s32 temp_r1;

    func_02095ddc(M2C_FIELD(&data_020e62c8, s32 *, 0), (s8 *) &data_020e62c8 + 4, 0x3E);
    temp_r1                                = M2C_FIELD(&data_020e62c8, s32 *, 0xFC) & ~1;
    M2C_FIELD(&data_020e62c8, s32 *, 0xFC) = temp_r1;
    M2C_FIELD(&data_020e62c8, s32 *, 0xFC) = (s32) (temp_r1 & ~2);
    return (s32) &data_020e62c8;
}
