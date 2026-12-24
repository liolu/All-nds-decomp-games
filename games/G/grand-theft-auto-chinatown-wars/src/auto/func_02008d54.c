/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021336a8();                         /* extern */
extern M2C_UNK data_021721b8;

void func_02008d54(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xA34) = arg1;
    func_021336a8(0x60);
    M2C_FIELD(&data_021721b8, s32 *, 0)   = (s32) (0x1000B | (M2C_FIELD(&data_021721b8, s32 *, 0) & 0xFFF0FFF0));
    M2C_FIELD(&data_021721b8, u16 *, 0xE) = (u16) (M2C_FIELD(&data_021721b8, u16 *, 0xE) & ~3);
}
