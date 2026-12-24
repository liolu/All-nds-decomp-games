/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133c98();                         /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_021721f8;

void func_02008ce8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xA34)           = arg1;
    M2C_FIELD(&data_021721b8, s32 *, 0x58) = (s32) ((M2C_FIELD(&data_021721b8, s32 *, 0x58) & ~7) | 3);
    func_02133c98(0x180);
    M2C_FIELD(&data_021721f8, u16 *, 0x20) = (u16) (0xB00 | (M2C_FIELD(&data_021721f8, u16 *, 0x20) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x22) = (u16) (0xC80 | (M2C_FIELD(&data_021721f8, u16 *, 0x22) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x24) = (u16) (0xE80 | (M2C_FIELD(&data_021721f8, u16 *, 0x24) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x26) = (u16) (0x280 | (0x43 & M2C_FIELD(&data_021721f8, u16 *, 0x26)));
    M2C_FIELD(&data_021721f8, u16 *, 0x26) = (u16) (M2C_FIELD(&data_021721f8, u16 *, 0x26) & ~3);
}
