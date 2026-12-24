/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053a0c(); /* extern */
extern M2C_UNK data_0215eb58;
extern s32 data_027e02cc;

void *func_02054564(void *arg0, s32 arg1) {
    func_02053a0c(arg0, arg1, 0, 0, 0x100, 0x100, 0xC0, 0x10, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215eb58;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = (s32) data_027e02cc;
    M2C_FIELD(arg0, s32 *, 0x9C)   = arg1;
    return arg0;
}
