/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02130ce8();                    /* extern */
M2C_UNK func_02131058();       /* extern */
extern M2C_UNK data_02161ea4;

void func_02102414(void *arg0) {
    func_02130ce8(M2C_FIELD(&data_02161ea4, s32 *, 0x20), arg0 + 0x10);
    func_02131058(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 2;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x32)  = 0;
    M2C_FIELD(arg0, s8 *, 0x33)  = 0;
}
