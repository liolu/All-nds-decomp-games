/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                      /* extern */
M2C_UNK func_020019f4();                      /* extern */
M2C_UNK func_02014920();                            /* extern */
M2C_UNK func_02016540();                      /* extern */
extern M2C_UNK data_020b1ad0;

void *func_020164e0(void *arg0) {
    func_02014920();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1ad0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s8 *, 0x13)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0xF000;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0xF000;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0;
    func_020019e4(arg0 + 0x20);
    func_020019e4(arg0 + 0x2C);
    func_020019f4(arg0 + 0x38);
    func_020019f4(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_02016540(arg0 + 0x68);
    return arg0;
}
