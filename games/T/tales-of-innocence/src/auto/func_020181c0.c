/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017f2c();                            /* extern */
M2C_UNK func_02046854();            /* extern */
extern M2C_UNK data_02083cf0;

void *func_020181c0(void *arg0) {
    func_02017f2c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02083cf0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = (s32) M2C_FIELD(arg0, s32 *, 0xD4);
    M2C_FIELD(arg0, s32 *, 0xDC)   = (s32) M2C_FIELD(arg0, s32 *, 0xD8);
    M2C_FIELD(arg0, s32 *, 0xE0)   = -1;
    func_02046854(0, arg0 + 0x8C, 0x3C);
    M2C_FIELD(arg0, s16 *, 0xBE) = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0xC0)  = 0x1E;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0x1000;
    return arg0;
}
