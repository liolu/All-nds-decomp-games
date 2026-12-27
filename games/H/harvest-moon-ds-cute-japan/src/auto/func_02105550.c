/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020fdcc8();  /* extern */
extern void *data_021eeebc;
extern s32 data_022ea468;

void func_02105550(void) {
    func_020fdcc8(data_022ea468, 0xE, 0xD, 0x1008);
    M2C_FIELD(data_021eeebc, u8 *, 0x529C) = (u8) (M2C_FIELD(data_021eeebc, u8 *, 0x529C) | 2);
}
