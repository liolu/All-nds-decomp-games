#include "m2c.h"

M2C_UNK func_0200a770();                      /* extern */
M2C_UNK func_020cb4ac();                      /* extern */
M2C_UNK func_020cb660();                            /* extern */
M2C_UNK func_020cbc50();                     /* extern */
M2C_UNK func_020cbc68();                     /* extern */
extern s16 data_0211b8c0;
extern M2C_UNK data_0211b8e0;
extern M2C_UNK func_0200a658;

void func_0200a6b0(void *arg0) {
    data_0211b8c0 = 0;
    func_020cb660();
    func_020cbc68(1);
    func_020cbc50(1);
    M2C_FIELD(arg0, s32 *, 0x154)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x158) = &data_0211b8e0;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 0x400;
    M2C_FIELD(arg0, s32 *, 0x160)      = 0x82E;
    M2C_FIELD(arg0, s32 *, 0x164)      = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0200a658;
    M2C_FIELD(arg0, s32 *, 0x16C)      = 0;
    func_020cb4ac(arg0 + 0x154);
    func_0200a770(arg0);
}
