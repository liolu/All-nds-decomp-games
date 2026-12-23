/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02077204();                            /* extern */
extern M2C_UNK data_020b94ac;
extern M2C_UNK data_020b94d0;

void *func_02083540(void *arg0) {
    func_02077204();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b94ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b94d0;
    M2C_FIELD(arg0, s32 *, 0x80)      = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x90)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)      = 0;
    M2C_FIELD(arg0, s32 *, 0x98)      = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)      = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)      = 0;
    M2C_FIELD(arg0, s8 *, 0xBF)       = 0;
    M2C_FIELD(arg0, s8 *, 0xC0)       = 0;
    M2C_FIELD(arg0, s8 *, 0xC1)       = 1;
    M2C_FIELD(arg0, s16 *, 0xBC)      = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0xBE)       = 0x1F;
    M2C_FIELD(arg0, s32 *, 0xB8)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xB4)      = 0;
    M2C_FIELD(arg0, s16 *, 0xB6)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)      = 0;
    return arg0;
}
