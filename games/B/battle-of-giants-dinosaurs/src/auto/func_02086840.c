/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020860f0();                            /* extern */
extern M2C_UNK data_020bae8c;
extern M2C_UNK data_020baee4;

void *func_02086840(void *arg0) {
    func_020860f0();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bae8c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020baee4;
    M2C_FIELD(arg0, s32 *, 0x88)      = -1;
    M2C_FIELD(arg0, s32 *, 0x8C)      = -1;
    M2C_FIELD(arg0, s8 *, 0x90)       = 0;
    M2C_FIELD(arg0, s32 *, 0x94)      = 0;
    M2C_FIELD(arg0, s32 *, 0x98)      = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)      = 0xA000;
    M2C_FIELD(arg0, s32 *, 0xA4)      = -0x1000;
    M2C_FIELD(arg0, s32 *, 0xA8)      = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xAC)      = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xB0)      = -0x1000;
    M2C_FIELD(arg0, s32 *, 0xB4)      = 0xA000;
    M2C_FIELD(arg0, s32 *, 0xB8)      = 0;
    M2C_FIELD(arg0, u8 *, 0xBC)       = (u8) (M2C_FIELD(arg0, u8 *, 0xBC) & ~1);
    M2C_FIELD(arg0, u8 *, 0xBC)       = (u8) (M2C_FIELD(arg0, u8 *, 0xBC) & ~2);
    return arg0;
}
