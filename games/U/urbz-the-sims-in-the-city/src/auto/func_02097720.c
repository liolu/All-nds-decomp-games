/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02095664();                            /* extern */
extern M2C_UNK data_021486a0;

s32 func_02097720(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_021486a0, u8 *, 0x25C) & 0x20;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02095664();
    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) & ~1);
    return (s32) &data_021486a0;
}
