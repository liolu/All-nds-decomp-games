#include "m2c.h"

M2C_UNK func_02080474();                      /* extern */
M2C_UNK func_020ddb68(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_020fb2f4;
extern M2C_UNK func_020804bc;

void *func_020798b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fb2f4;
    func_02080474(arg0 + 0x20);
    func_02080474(arg0 + 0x88);
    func_02080474(arg0 + 0xF0);
    func_02080474(arg0 + 0x158);
    func_02080474(arg0 + 0x1C0);
    func_02080474(arg0 + 0x228);
    func_02080474(arg0 + 0x290);
    func_020ddb68(arg0 + 0x2F8, 6, 0x68, func_02080474, &func_020804bc);
    M2C_FIELD(arg0, s16 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 6)      = 0;
    M2C_FIELD(arg0, s8 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x62C) = 0;
    M2C_FIELD(arg0, s32 *, 0x630) = 0;
    M2C_FIELD(arg0, s8 *, 0x634)  = 0;
    return arg0;
}
