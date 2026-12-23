/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017f2c();                            /* extern */
extern M2C_UNK data_02083d38;

void *func_02018808(void *arg0) {
    func_02017f2c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02083d38;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 4;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0x1E;
    M2C_FIELD(arg0, s16 *, 0x88)   = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 3;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = -1;
    return arg0;
}
