/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020953f8();                            /* extern */
extern M2C_UNK data_020dba2c;

void *func_0202022c(void *arg0, s32 arg1, s32 arg2) {
    func_020953f8();
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dba2c;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg2;
    return arg0;
}
