#include "m2c.h"

M2C_UNK func_0200a6b8();                      /* extern */
M2C_UNK func_020c87e0();                      /* extern */
M2C_UNK func_020c8644();                            /* extern */
M2C_UNK func_020c91a0();                     /* extern */
M2C_UNK func_020c915c();                     /* extern */
extern s16 data_02118820;
extern M2C_UNK data_02118840;
extern M2C_UNK func_0200a5a0;

void func_0200a5f8(void *arg0) {
    data_02118820 = 0;
    func_020c8644();
    func_020c915c(1);
    func_020c91a0(1);
    M2C_FIELD(arg0, s32 *, 0x158)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x15c) = &data_02118840;
    M2C_FIELD(arg0, s32 *, 0x160)      = 0x400;
    M2C_FIELD(arg0, s32 *, 0x164)      = 0x82E;
    M2C_FIELD(arg0, s32 *, 0x168)      = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x16c) = &func_0200a5a0;
    M2C_FIELD(arg0, s32 *, 0x170)      = 0;
    func_020c87e0(arg0 + 0x158);
    func_0200a6b8(arg0);
}
