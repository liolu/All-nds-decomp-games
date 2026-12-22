/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021214c0;

void func_02046188(void *arg0) {
    if ((((u32) (M2C_FIELD(&data_021214c0, u8 *, 0x5C) << 0x1F) >> 0x1F) != 0) &&
        (M2C_FIELD(&data_021214c0, u8 *, 0x70) != 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
}
