/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a9b8();    /* extern */
extern void *data_021eeebc;

void func_021134d0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC) = 2;
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) & ~1);
    func_0213a9b8(arg0 + 0x10, 5, 0);
    M2C_FIELD(arg0, s8 *, 0xBC)             = 3;
    M2C_FIELD(data_021eeebc, s32 *, 0x100C) = 0;
}
