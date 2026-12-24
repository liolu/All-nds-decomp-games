#include "m2c.h"

M2C_UNK func_0207ec60();                      /* extern */
M2C_UNK func_020db9c0(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_020f89b4;
extern M2C_UNK func_0207eca8;

void *func_020781d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f89b4;
    func_0207ec60(arg0 + 0x20);
    func_0207ec60(arg0 + 0x88);
    func_0207ec60(arg0 + 0xF0);
    func_0207ec60(arg0 + 0x158);
    func_0207ec60(arg0 + 0x1C0);
    func_0207ec60(arg0 + 0x228);
    func_0207ec60(arg0 + 0x290);
    func_020db9c0(arg0 + 0x2F8, 6, 0x68, func_0207ec60, &func_0207eca8);
    M2C_FIELD(arg0, s16 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 6)      = 0;
    M2C_FIELD(arg0, s8 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x62C) = 0;
    M2C_FIELD(arg0, s32 *, 0x630) = 0;
    M2C_FIELD(arg0, s8 *, 0x634)  = 0;
    return arg0;
}
