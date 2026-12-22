#include "m2c.h"

M2C_UNK func_02028f88();                            /* extern */

void func_020a7568(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x8A) = (s16) ((M2C_FIELD(arg0, u8 *, 0xE) / 6) + ((u8) M2C_FIELD(arg0, u8 *, 0xE) >> 0x1F));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x24) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x60000;
    func_02028f88();
}
