/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02148678;

void func_020973cc(void) {
    if (!(M2C_FIELD(&data_02148678, s32 *, 0x14) & 4)) {
        M2C_FIELD(&data_02148678, u16 *, 0x1C) = (u16) (M2C_FIELD(&data_02148678, u16 *, 0x1C) + 0x100);
    }
}
