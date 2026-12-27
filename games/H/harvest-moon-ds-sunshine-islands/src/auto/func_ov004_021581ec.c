#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_ov004_021585d8();                   /* extern */
extern M2C_UNK data_020bdf4c;
extern M2C_UNK data_ov004_0215cf18;

void *func_ov004_021581ec(void *arg0, void *arg1, s32 arg2) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215cf18;
    func_ov004_021585d8(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_020bdf4c;
    M2C_FIELD(arg0, s32 *, 0x1C)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20)      = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x28)      = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x2C)      = arg2;
    M2C_FIELD(arg0, s8 *, 0x30)       = 0;
    return arg0;
}
