#include "m2c.h"

M2C_UNK func_0200a6a8();                      /* extern */
M2C_UNK func_020c9304();                      /* extern */
M2C_UNK func_020c94b8();                            /* extern */
M2C_UNK func_020c9aa8();                     /* extern */
M2C_UNK func_020c9ac0();                     /* extern */
extern s16 data_021183c0;
extern M2C_UNK data_021183e0;
extern M2C_UNK func_0200a590;

void func_0200a5e8(void *arg0) {
    data_021183c0 = 0;
    func_020c94b8();
    func_020c9ac0(1);
    func_020c9aa8(1);
    M2C_FIELD(arg0, s32 *, 0x154)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x158) = &data_021183e0;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 0x400;
    M2C_FIELD(arg0, s32 *, 0x160)      = 0x82E;
    M2C_FIELD(arg0, s32 *, 0x164)      = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0200a590;
    M2C_FIELD(arg0, s32 *, 0x16C)      = 0;
    func_020c9304(arg0 + 0x154);
    func_0200a6a8(arg0);
}
