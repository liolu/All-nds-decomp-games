/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02130ce8();                 /* extern */
M2C_UNK func_02131058();    /* extern */
extern M2C_UNK data_02161ea4;

void func_0210d9cc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 2;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    M2C_FIELD(arg0, s8 *, 0x21) = -1;
    func_02130ce8(M2C_FIELD(&data_02161ea4, s32 *, 0x10), arg0 + 0x38);
    M2C_FIELD(arg0, s8 *, 0x34)  = 3;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_02131058(arg0 + 0x38, 0, 0);
    M2C_FIELD(arg0, u8 *, 0x36) = (u8) (M2C_FIELD(arg0, u8 *, 0x36) & ~1);
}
