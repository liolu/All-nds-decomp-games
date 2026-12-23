/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200d398();           /* extern */
M2C_UNK func_0200d450();                      /* extern */
M2C_UNK func_0207c734();                            /* extern */
extern M2C_UNK data_020b0b4c;
extern M2C_UNK data_020b7d3c;

void *func_0200d3ac(void *arg0) {
    void *var_r4;

    func_0207c734();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0b4c;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0x14000;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0x1000;
    func_0200d398(arg0 + 0xC0, &data_020b7d3c);
    func_0200d450(arg0 + 0xC4);
    var_r4 = arg0 + 0xE4;
    do {
        func_0200d450(var_r4);
        var_r4 += 0x20;
    } while ((u32) var_r4 < (u32) (arg0 + 0x144));
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s8 *, 0x148)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0xD9A;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)   = 0;
    return arg0;
}
