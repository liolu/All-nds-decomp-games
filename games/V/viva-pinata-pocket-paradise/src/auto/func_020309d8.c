/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020303b8();                         /* extern */
extern M2C_UNK data_020c3134;

void func_020309d8(void) {
    func_020303b8(0x4B);
    M2C_FIELD(&data_020c3134, s32 *, 0x40) = 0x10F;
    M2C_FIELD(&data_020c3134, s32 *, 0x44) = 1;
    M2C_FIELD(&data_020c3134, s32 *, 0x48) = 0;
    M2C_FIELD(&data_020c3134, s32 *, 0x1C) = 1;
}
