/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;

void func_0200e0ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x141) == M2C_FIELD(&data_02141120, u8 *, 0x818)) {
        M2C_FIELD(&data_02141120, s8 *, 0x806) = 0;
        M2C_FIELD(&data_02141120, s8 *, 0x807) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
}
