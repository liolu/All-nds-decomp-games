/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020303b8();                         /* extern */
extern M2C_UNK data_020c3134;

void func_02030608(void *arg0) {
    func_020303b8(M2C_FIELD(arg0, s32 *, 0) - 0xC4);
    M2C_FIELD(&data_020c3134, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_020c3134, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_020c3134, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_020c3134, s32 *, 0x1C) = 1;
}
