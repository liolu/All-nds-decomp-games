#include "m2c.h"

M2C_UNK func_0206fb0c();      /* extern */
M2C_UNK func_0206fb7c(); /* extern */
extern M2C_UNK data_022b54a0;
extern M2C_UNK data_022b64a0;
extern M2C_UNK data_022b6aa0;

void func_02065778(void) {
    M2C_FIELD(&data_022b54a0, s32 *, 0xB4) = 0;
    M2C_FIELD(&data_022b54a0, s32 *, 0xB8) = 0;
    M2C_FIELD(&data_022b54a0, s32 *, 0xBC) = 0;
    M2C_FIELD(&data_022b64a0, s8 *, 0x680) = 0;
    M2C_FIELD(&data_022b64a0, s8 *, 0x681) = 0;
    M2C_FIELD(&data_022b6aa0, s16 *, 0x84) = 0;
    func_0206fb7c(0, 0, 0, 0);
    func_0206fb0c(0xFFFF, 0xFFFF, 0xFFFF, 0);
}
