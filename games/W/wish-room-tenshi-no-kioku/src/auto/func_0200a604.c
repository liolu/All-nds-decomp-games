#include "m2c.h"

M2C_UNK func_0200a6c4();                      /* extern */
M2C_UNK func_020c95f0();                      /* extern */
M2C_UNK func_020c97a4();                            /* extern */
M2C_UNK func_020c9d94();                     /* extern */
M2C_UNK func_020c9dac();                     /* extern */
extern s16 data_02118440;
extern M2C_UNK data_02118460;
extern M2C_UNK func_0200a5ac;

void func_0200a604(void *arg0) {
    data_02118440 = 0;
    func_020c97a4();
    func_020c9dac(1);
    func_020c9d94(1);
    M2C_FIELD(arg0, s32 *, 0x154)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x158) = &data_02118460;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 0x400;
    M2C_FIELD(arg0, s32 *, 0x160)      = 0x82E;
    M2C_FIELD(arg0, s32 *, 0x164)      = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0200a5ac;
    M2C_FIELD(arg0, s32 *, 0x16C)      = 0;
    func_020c95f0(arg0 + 0x154);
    func_0200a6c4(arg0);
}
