/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */
M2C_UNK func_020c0bc8(); /* extern */
extern M2C_UNK data_020f74a4;
extern M2C_UNK func_02067c34;
extern M2C_UNK func_02067c3c;

void *func_0208a83c(void *arg0, s32 arg1, s8 arg2, s32 arg3) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f74a4;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    func_020c0bc8(arg0 + 0x14, 6, 4, &func_02067c34, &func_02067c3c);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_020481e4(arg0 + 0x3C, arg3);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x54)  = arg2;
    temp_r0                      = arg0 + 0x58;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    return arg0;
}
