/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_01ff95a0();                 /* extern */
M2C_UNK func_020d4a68(); /* extern */
M2C_UNK func_020d4ce8();                 /* extern */
extern M2C_UNK data_0215b62c;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;

void *func_0204c1e8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    s32 sp4;

    sp4 = *arg3;
    func_020d4a68(arg0, arg1, arg2, &sp4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215b62c;
    M2C_FIELD(arg0, s32 *, 0x9C)   = (s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x2A));
    M2C_FIELD(arg0, s16 *, 0xA6)   = 0;
    func_020d4ce8(arg0, 0x78);
    M2C_FIELD(arg0, s16 *, 0x78) = 0x7FFF;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0x4CC;
    M2C_FIELD(arg0, s16 *, 0x7C) = -0x28;
    M2C_FIELD(arg0, s8 *, 0x81)  = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x82)  = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 0x1388;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x333;
    M2C_FIELD(arg0, s16 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6A) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 1;
    M2C_FIELD(arg0, u8 *, 0xA2)  = (u8) (M2C_FIELD(arg0, u8 *, 0xA2) | 4);
    return arg0;
}
