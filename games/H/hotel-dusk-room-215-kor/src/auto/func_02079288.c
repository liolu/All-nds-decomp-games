#include "m2c.h"

M2C_UNK func_0207f980();                      /* extern */
M2C_UNK func_020dbe14(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_020f89a4;
extern M2C_UNK func_0207f9c8;

void *func_02079288(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f89a4;
    func_0207f980(arg0 + 0x20);
    func_0207f980(arg0 + 0x88);
    func_0207f980(arg0 + 0xF0);
    func_0207f980(arg0 + 0x158);
    func_0207f980(arg0 + 0x1C0);
    func_0207f980(arg0 + 0x228);
    func_0207f980(arg0 + 0x290);
    func_020dbe14(arg0 + 0x2F8, 6, 0x68, func_0207f980, &func_0207f9c8);
    M2C_FIELD(arg0, s16 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 6)      = 0;
    M2C_FIELD(arg0, s8 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x62C) = 0;
    M2C_FIELD(arg0, s32 *, 0x630) = 0;
    M2C_FIELD(arg0, s8 *, 0x634)  = 0;
    return arg0;
}
