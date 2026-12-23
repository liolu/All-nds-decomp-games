/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203f920();            /* extern */
extern M2C_UNK data_02115870;

void *func_020585d0(void *arg0) {
    func_0203f920(arg0, 0x20, 0);
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115870;
    M2C_FIELD(arg0, s16 *, 0x12)   = 0;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0x1A)    = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x1B)    = 0;
    return arg0;
}
