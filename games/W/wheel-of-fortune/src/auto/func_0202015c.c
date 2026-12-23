/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020953f8();                            /* extern */
extern M2C_UNK data_020db994;

void *func_0202015c(void *arg0, s32 arg1, s32 arg2) {
    func_020953f8();
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db994;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
