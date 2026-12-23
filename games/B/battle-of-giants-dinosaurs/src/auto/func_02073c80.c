/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                      /* extern */
M2C_UNK func_02018634();                      /* extern */
M2C_UNK func_02075bc0();                            /* extern */
extern M2C_UNK data_020b8294;

void *func_02073c80(void *arg0) {
    func_02075bc0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8294;
    M2C_FIELD(arg0, s8 *, 0x60)    = 0;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s8 *, 0x78)    = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x80)    = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    func_02018634(arg0 + 0xAC);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    func_020019e4(arg0 + 0xCC);
    func_020019e4(arg0 + 0xDC);
    func_020019e4(arg0 + 0xE8);
    M2C_FIELD(arg0, s8 *, 0xF4) = 0;
    func_020019e4(arg0 + 0xF8);
    M2C_FIELD(arg0, s32 *, 0x104) = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x108)  = 0;
    return arg0;
}
