/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                            /* extern */
extern M2C_UNK data_0215eea0;

void *func_02069c4c(void *arg0) {
    func_02054564();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215eea0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA9)    = 0;
    M2C_FIELD(arg0, s8 *, 0xAA)    = 0x4F;
    return arg0;
}
