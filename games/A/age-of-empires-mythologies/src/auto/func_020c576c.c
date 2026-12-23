/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be738();                            /* extern */
extern M2C_UNK data_0214ad48;

void *func_020c576c(void *arg0) {
    func_020be738();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214ad48;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1A)    = 0;
    return arg0;
}
